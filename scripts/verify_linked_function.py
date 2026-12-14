#!/usr/bin/env python3
"""Compare a ported function in a linked ELF or a relocation-free object."""

import argparse
import hashlib
import json
import struct
import sys
from pathlib import Path

from setup_elf import ROOT, TARGET_CONFIG, WORK_ELF, read_elf_header


def linked_code(path: Path, start: int, size: int) -> tuple[bytes, str]:
    header = read_elf_header(path)
    if (header["type"], header["machine"]) != (2, 8):
        raise ValueError(f"expected a linked MIPS ELF32 executable: {path}")
    image = path.read_bytes()
    phoff = struct.unpack_from("<I", image, 28)[0]
    phsize, count = struct.unpack_from("<HH", image, 42)
    if phsize < 32 or phoff + phsize * count > len(image):
        raise ValueError(f"invalid program header table: {path}")
    offsets = []
    for index in range(count):
        kind, offset, vaddr, _, file_size, mem_size, flags, _ = struct.unpack_from(
            "<8I", image, phoff + index * phsize
        )
        if kind != 1:
            continue
        if file_size > mem_size or offset + file_size > len(image):
            raise ValueError(f"invalid PT_LOAD: {path}")
        if flags & 1 and vaddr <= start and start + size <= vaddr + file_size:
            offsets.append(offset + start - vaddr)
    if len(offsets) != 1:
        raise ValueError(f"the range is not covered by one executable file-backed PT_LOAD: {path}")
    offset = offsets[0]
    return image[offset:offset + size], hashlib.sha256(image).hexdigest()


def relocatable_code(
    path: Path, symbol: str, size: int | None = None, *, allow_relocations: bool = False
) -> tuple[bytes, str]:
    header = read_elf_header(path)
    if (header["type"], header["machine"]) != (1, 8):
        raise ValueError(f"expected a relocatable MIPS ELF32 object: {path}")
    image = path.read_bytes()
    shoff = struct.unpack_from("<I", image, 32)[0]
    shsize, count = struct.unpack_from("<HH", image, 46)
    if shsize < 40 or shoff + shsize * count > len(image):
        raise ValueError(f"invalid section header table: {path}")
    sections = [struct.unpack_from("<10I", image, shoff + shsize * i) for i in range(count)]

    def section_data(index: int) -> bytes:
        if index >= len(sections):
            raise ValueError(f"invalid section index: {path}")
        _, kind, _, _, offset, length, *_ = sections[index]
        if kind == 8 or offset + length > len(image):
            raise ValueError(f"section has no readable file data: {path}")
        return image[offset:offset + length]

    matches = []
    for index, (_, kind, _, _, _, _, strings, _, _, stride) in enumerate(sections):
        if kind != 2:
            continue
        symbols, names = section_data(index), section_data(strings)
        if stride < 16 or len(symbols) % stride:
            raise ValueError(f"invalid symbol table: {path}")
        for offset in range(0, len(symbols), stride):
            name, start, length, info, _, code_index = struct.unpack_from("<IIIBBH", symbols, offset)
            if info & 0xF == 2 and names[name:].split(b"\0", 1)[0] == symbol.encode("ascii"):
                matches.append((start, length, code_index))
    if len(matches) != 1:
        raise ValueError(f"expected one function symbol named {symbol}: {path}")
    start, length, code_index = matches[0]
    code = section_data(code_index)
    if not sections[code_index][2] & 4 or not length or start + length > len(code):
        raise ValueError(f"invalid executable symbol extent: {path}")
    if size is not None and length != size:
        raise ValueError(f"executable symbol size differs from target: {path}")
    if not allow_relocations and any(
        s[1] in (4, 9) and s[7] == code_index and s[5] for s in sections
    ):
        raise ValueError(f"executable section has relocations; compare a linked ELF instead: {path}")
    return code[start:start + length], hashlib.sha256(image).hexdigest()


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("entry", type=lambda value: int(value, 16))
    parser.add_argument("candidate", type=Path, help="linked MIPS ELF or relocation-free object")
    parser.add_argument("--relocatable-symbol", metavar="NAME", help="compare an ET_REL function symbol")
    args = parser.parse_args()

    try:
        target = json.loads(TARGET_CONFIG.read_text(encoding="utf-8"))
        records = json.loads((ROOT / "config/decompme_results.json").read_text(encoding="utf-8"))
        matching = [row for row in records if int(row["entry"], 16) == args.entry]
        if len(matching) != 1:
            raise ValueError(f"expected one recorded function at 0x{args.entry:08X}")
        record = matching[0]
        end = int(record["end_inclusive"], 16)
        if end < args.entry or args.entry % 4 or end % 4 != 3:
            raise ValueError("recorded function range must contain whole MIPS instructions")
        size = end - args.entry + 1
        expected, target_digest = linked_code(WORK_ELF / target["filename"], args.entry, size)
        expected_digest = hashlib.sha256(expected).hexdigest()
        if (target_digest != target["sha256"] or target_digest != record["target_sha256"]
                or expected_digest != record["target_bytes_sha256"]):
            raise ValueError("the canonical ELF or function bytes differ from the recorded fingerprint")
        if args.relocatable_symbol:
            actual, candidate_digest = relocatable_code(args.candidate, args.relocatable_symbol, size)
        else:
            actual, candidate_digest = linked_code(args.candidate, args.entry, size)
        difference = next((i for i, (a, b) in enumerate(zip(expected, actual)) if a != b), None)
        result = {
            "entry": record["entry"],
            "end_inclusive": record["end_inclusive"],
            "byte_count": size,
            "candidate_format": "ET_REL" if args.relocatable_symbol else "ET_EXEC",
            "candidate_symbol": args.relocatable_symbol,
            "target_sha256": target_digest,
            "candidate_sha256": candidate_digest,
            "target_bytes_sha256": expected_digest,
            "candidate_bytes_sha256": hashlib.sha256(actual).hexdigest(),
            "exact_byte_match": difference is None,
            "first_differing_address": None if difference is None else f"0x{args.entry + difference:08X}",
        }
        print(json.dumps(result, indent=2))
        return 0 if difference is None else 1
    except (OSError, KeyError, TypeError, ValueError, struct.error) as error:
        print(f"verify_linked_function: {error}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
