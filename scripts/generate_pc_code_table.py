"""Index linkable native EE functions and lifted blocks by address and ABI."""

import argparse
from collections import defaultdict, deque
import hashlib
import json
from pathlib import Path
import re
import struct
import subprocess


EE_CODE = re.compile(r"func_([0-9a-fA-F]{8})$")
EE_BRIDGE = re.compile(r"bleach_pc_ee_bridge_([0-9a-fA-F]{8})$")
EE_LIFTED = re.compile(
    r"(?:_ZN6bleach2pc8fallback13func_([0-9a-fA-F]{8})ERNS1_5StateEj"
    r"|\?func_([0-9a-fA-F]{8})@fallback@pc@bleach@@YAIAEAUState@123@I@Z)$"
)
EE_GLOBAL = re.compile(r"(bleach_pc_)?global_([0-9a-fA-F]{8})$")
EE_LEGACY_DATA = re.compile(r"(?:DAT_|PTR_DAT_|PTR_PTR_|s_Infinity_|iRam)([0-9a-fA-F]{8})$")
EE_LEGACY_CODE = re.compile(r"(?:_Z\d+)?(?:FUN_[0-9a-fA-F]{8}|GetThreadId|WaitSema|SignalSema)\w*$")
NM_LINE = re.compile(r"^(.+\[[^\]]+\]): (\S+) (\S)(?: |$)")
NATIVE_OBJECT = re.compile(r"\[(func_[0-9A-Fa-f]{8})\.ee\.cpp\.obj\]$")
NATIVE_LINKAGE = re.compile(r'extern\s+"C"\s*(\{|[^;{}]+;)')
DECLARATION_TOKEN = re.compile(r'''[{};]|"(?:\\.|[^"\\])*"|'(?:\\.|[^'\\])*' ''', re.VERBOSE)
NATIVE_DECLARATION = re.compile(r'\s*([^;{}()]+?)\b(func_[0-9A-Fa-f]{8})\s*\(([^;{}()]*)\)\s*;')
SCALAR_TYPES = {
    "bool", "float", "double", "void",
    "int8_t", "int16_t", "int32_t", "int64_t",
    "uint8_t", "uint16_t", "uint32_t", "uint64_t",
}
TYPE_ALIASES = {
    "int": "uint32_t",
    "int32_t": "uint32_t",
    "int64_t": "uint64_t",
    "unsigned": "uint32_t",
    "unsigned int": "uint32_t",
    "ee_address_t": "uint32_t",
    "uintptr_t": "uint64_t",
    "size_t": "uint64_t",
}
ARRAY_PARAMETERS = {"sceVu0FVECTOR", "sceVu0FMATRIX"}


INTEGER_ABI_TYPES = {
    f"{prefix}{bits}_t": bits
    for prefix in ("int", "uint") for bits in (8, 16, 32, 64)
}


class ElfCode:
    def __init__(self, path, target):
        self.image = path.read_bytes()
        expected = json.loads(target.read_text(encoding="utf-8"))["sha256"]
        if hashlib.sha256(self.image).hexdigest() != expected:
            raise SystemExit(f"EE ABI target fingerprint mismatch: {path}")
        start, = struct.unpack_from("<I", self.image, 28)
        size, count = struct.unpack_from("<HH", self.image, 42)
        self.loads = [
            (offset, address, length)
            for kind, offset, address, _, length, _, flags, _ in (
                struct.unpack_from("<8I", self.image, start + size * index)
                for index in range(count)
            )
            if kind == 1 and flags & 1
        ]

    def words(self, address, count):
        for offset, base, length in self.loads:
            if base <= address < base + length:
                size = min(count, (base + length - address) // 4)
                return struct.unpack_from(f"<{size}I", self.image, offset + address - base)
        return ()

    def argument_masks(self, address):
        # Only an in-place narrowing before a possible read proves that the
        # upper bits supplied by other C++ declarations are unobservable.
        masks = {}
        words = iter(self.words(address, 16))
        for word in words:
            op, rs, rt = word >> 26, (word >> 21) & 31, (word >> 16) & 31
            if op == 12 and rs == rt and 4 <= rt <= 11:
                masks.setdefault(rt - 4, (word & 0xffff).bit_length())
            elif word == 0 or (op in (9, 25) and rs == rt == 29):
                continue
            elif rs == 29 and rt not in range(4, 12) and op in (0x1f, 0x2b, 0x3f):
                # An EE stack store of a non-argument register cannot read a0-a7.
                continue
            elif op == 0x39 and rs == 29:
                continue
            elif op == rs == (word & 63) == 0 and 4 <= rt <= 11 and (word >> 11) & 31 == rt:
                shift = (word >> 6) & 31
                if not shift or next(words, None) not in (word | 2, word | 3):
                    break
                # An in-place SLL followed by SRL or SRA discards high input bits.
                masks.setdefault(rt - 4, 32 - shift)
            else:
                break
        return masks


def merge_elf_integer_abi(signatures, elf, address):
    if not elf.words(address, 1):
        return None
    results = {result for result, _ in signatures} - {"void"}
    if results and not results <= INTEGER_ABI_TYPES.keys():
        return None
    args = {parameters for _, parameters in signatures}
    if len({len(parameters) for parameters in args}) != 1:
        return None
    merged = []
    masks = elf.argument_masks(address)
    for index, variants in enumerate(map(set, zip(*args))):
        if len(variants) == 1 and variants.isdisjoint({None, "void"}):
            merged.append(variants.pop())
        elif variants <= INTEGER_ABI_TYPES.keys() and index in masks:
            bits = min(INTEGER_ABI_TYPES[variant] for variant in variants)
            if masks[index] > bits:
                return None
            merged.append(f"uint{bits}_t")
        else:
            return None
    # Every integral result travels in RAX. Returning the full EE word also
    # preserves callers that consume only AL, AX or EAX.
    return "uint64_t" if results else "void", tuple(merged)


def archive_symbols(nm, archive):
    output = subprocess.check_output(
        [nm, "--print-file-name", "--format=posix", "--extern-only", archive],
        text=True, encoding="utf-8", errors="replace",
    )
    members = defaultdict(lambda: (set(), set()))
    for line in output.splitlines():
        match = NM_LINE.match(line)
        if not match:
            continue
        member, name, kind = match.groups()
        defined, required = members[member]
        if kind in ("U", "w", "v"):
            if kind == "U":
                required.add(name)
        else:
            defined.add((name, kind))
    return members


def linkable_members(members, available):
    # Remove objects with missing dependencies, then propagate removals to
    # objects that depended on their definitions. Mutually recursive objects
    # stay eligible if all their other dependencies are present.
    providers = defaultdict(int)
    users = defaultdict(list)
    for index, (defined, required) in enumerate(members):
        for name, _ in defined:
            providers[name] += 1
        for name in required:
            users[name].append(index)
    pending = deque(name for name in users if name not in available and not providers[name])
    rejected = set()
    while pending:
        for index in users[pending.popleft()]:
            if index in rejected:
                continue
            rejected.add(index)
            for name, _ in members[index][0]:
                providers[name] -= 1
                if not providers[name] and name not in available:
                    pending.append(name)
    return rejected


def abi_type(declaration, parameter=False):
    declaration = " ".join(declaration.replace(" *", "*").split())
    declaration = declaration.removeprefix("extern ")
    pointer = re.fullmatch(
        r"(?:const |volatile )?(?:struct |class )?(?:unsigned int|signed int|\w+(?:::\w+)*)(?: const| volatile)?\*+"
        + (r"(?:\s*\w+)?" if parameter else ""),
        declaration,
    )
    if pointer:
        return "void*"
    declaration = re.sub(r"^const ", "", declaration)
    candidates = [declaration]
    if parameter and " " in declaration:
        candidates.append(declaration.rsplit(" ", 1)[0])
    for candidate in candidates:
        candidate = candidate.removeprefix("std::")
        candidate = TYPE_ALIASES.get(candidate, candidate)
        if parameter and candidate in ARRAY_PARAMETERS:
            return "void*"
        if candidate in SCALAR_TYPES:
            return candidate
    return None


def c_linkage_declarations(source):
    for linkage in NATIVE_LINKAGE.finditer(source):
        if linkage[1] != "{":
            yield from NATIVE_DECLARATION.findall(linkage[1])
            continue
        depth = 1
        start = linkage.end()
        for token in DECLARATION_TOKEN.finditer(source, start):
            if token[0] == "{":
                depth += 1
            elif token[0] == "}":
                depth -= 1
                if depth == 0:
                    break
                if depth == 1:
                    start = token.end()
            elif token[0] == ";" and depth == 1:
                declaration = source[start:token.end()]
                yield from NATIVE_DECLARATION.findall(declaration)
                start = token.end()


def native_lifted_bindings(objects, native_dirs, defined, lifted, elf=None):
    sources = {path.stem: path for directory in native_dirs for path in directory.glob("func_*.cpp")}
    users = defaultdict(list)
    for name, (_, required) in objects.items():
        for symbol in required - defined:
            match = EE_CODE.fullmatch(symbol)
            if match and int(match[1], 16) in lifted:
                users[symbol].append(name)

    declarations = {}
    for name in sorted({name for names in users.values() for name in names}):
        match = NATIVE_OBJECT.search(name)
        if not match or match[1] not in sources:
            continue
        source = sources[match[1]].read_text(encoding="utf-8-sig", errors="replace")
        source = re.sub(r"/\*.*?\*/|//[^\n]*", "", source, flags=re.DOTALL)
        by_symbol = defaultdict(set)
        for result, symbol, parameters in c_linkage_declarations(source):
            result = abi_type(result)
            parameters = parameters.strip()
            args = tuple(abi_type(arg, parameter=True) for arg in parameters.split(",")) \
                if parameters not in ("void", "") else ()
            by_symbol[symbol].add((result, args))
        declarations[name] = by_symbol

    bindings = {}
    for symbol, names in sorted(users.items()):
        address = int(symbol[5:], 16)
        if elf and not elf.words(address, 1):
            continue
        signatures = [declarations.get(name, {}).get(symbol) for name in names]
        if not all(signatures):
            continue
        agreed = set.union(*signatures)
        if len(agreed) == 2:
            # A Win64 void caller discards an otherwise compatible scalar result.
            for result, parameters in agreed:
                if (result == "void*" or result in SCALAR_TYPES - {"void"}) and ("void", parameters) in agreed:
                    agreed = {(result, parameters)}
                    break
        if len(agreed) != 1:
            merged = merge_elf_integer_abi(agreed, elf, address) if elf else None
            if merged:
                bindings[symbol] = merged
            continue
        result, parameters = agreed.pop()
        # Reject ellipses, unrecognized types and conflicting call layouts.
        if result is not None and all(arg not in (None, "void") for arg in parameters):
            bindings[symbol] = result, parameters
    return bindings


def write_native_lifted(output, bindings):
    lines = ['#include "pc_native_abi.hpp"', "", "using bleach::pc::fallback::abi::invoke_lifted_from_native;"]
    for symbol, (result, args) in bindings.items():
        parameters = ", ".join(f"{value} arg{index}" for index, value in enumerate(args))
        arguments = "".join(f", arg{index}" for index in range(len(args)))
        lines.extend(("", f'extern "C" {result} {symbol}({parameters})',
                      "{", f"    return invoke_lifted_from_native<{result}>(0x{symbol[5:]}u{arguments});",
                      "}"))
    output.with_suffix(".native-lifted.cpp").write_text("\n".join(lines) + "\n", encoding="ascii")


def gas_support(members, available, native_lifted):
    defined = available | {name for symbols, _ in members for name, _ in symbols}
    unresolved = {name for _, required in members for name in required} - defined
    # Generated bridges are checked by COFF spelling. Another spelling may
    # have incompatible callers even when it denotes the same EE address.
    code_by_address = {int(EE_CODE.fullmatch(name)[1], 16): name
                       for name in sorted(defined - native_lifted.keys()) if EE_CODE.fullmatch(name)}
    lines = []
    stubs = set()
    for name in sorted(unresolved):
        global_symbol = EE_GLOBAL.fullmatch(name)
        legacy_data = EE_LEGACY_DATA.fullmatch(name)
        if global_symbol:
            reference, address = global_symbol.groups()
            if reference:
                if not 0x00100000 <= int(address, 16) < 0x02000000:
                    raise SystemExit(f"Unmapped EE reference: {name}")
                lines.extend(('.section .rdata,"dr"', ".p2align 3", f".globl {name}",
                              f"{name}:", f"    .quad 0x{address}"))
            else:
                # Direct declarations use the fixed RAM view. Scratchpad and
                # MMIO symbols retain their architectural addresses.
                lines.extend((f".globl {name}", f".set {name}, 0x{address}"))
        elif legacy_data:
            lines.extend((f".globl {name}", f".set {name}, 0x{legacy_data[1]}"))
        elif EE_CODE.fullmatch(name) and int(name[5:], 16) in code_by_address:
            target = code_by_address[int(name[5:], 16)]
            lines.extend((".text", f".globl {name}", f"{name}:", f"    jmp {target}"))
        elif EE_CODE.fullmatch(name) or EE_LEGACY_CODE.fullmatch(name):
            # Win64 guarantees return address and shadow space on entry. This
            # tail jump reports an unsupported call regardless of its signature.
            label = f".Lmissing_{name}"
            stubs.add(name)
            lines.extend(('.section .rdata,"dr"', f'{label}: .asciz "{name}"',
                          ".text", f".globl {name}", f"{name}:",
                          f"    leaq {label}(%rip), %rcx", "    jmp bleach_pc_missing_entry"))
        else:
            continue
        available.add(name)
    return lines, stubs


def write_stub_report(output, stubs, entries_by_key, objects):
    rows = ["symbol\tee_entry\tobject"]
    statuses = {}
    for symbol in stubs:
        match = EE_CODE.fullmatch(symbol)
        address = int(match[1], 16) if match else None
        if match is None:
            statuses[symbol] = "unidentified"
        elif (address, 1) in entries_by_key:
            statuses[symbol] = "lifted"
        elif (address, 2) in entries_by_key:
            statuses[symbol] = "typed"
        else:
            statuses[symbol] = "missing"
    for name, (_, required) in sorted(objects.items()):
        rows.extend(f"{symbol}\t{statuses[symbol]}\t{name}"
                    for symbol in sorted(required & stubs))
    output.with_suffix(".abort-stubs.tsv").write_text("\n".join(rows) + "\n", encoding="utf-8")
    return sum(status == "lifted" for status in statuses.values())


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--nm", required=True)
    parser.add_argument("--format", choices=("gas", "masm"), required=True)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--project", nargs="+", required=True)
    parser.add_argument("--host", nargs="*", default=[])
    parser.add_argument("--native-dir", nargs="+", type=Path, default=[])
    parser.add_argument("--lifted-dir", type=Path)
    parser.add_argument("--elf", type=Path)
    args = parser.parse_args()
    target = Path(__file__).resolve().parents[1] / "config" / "target.json"
    elf = ElfCode(args.elf, target) if args.elf else None

    project_objects = {}
    host_objects = {}
    for archive in args.project:
        project_objects.update(archive_symbols(args.nm, archive))
    for archive in args.host:
        host_objects.update(archive_symbols(args.nm, archive))
    members = list(project_objects.values())
    available = {name for symbols, _ in host_objects.values() for name, _ in symbols}
    available.update(("bleach_pc_code_table", "bleach_pc_code_count"))
    native_lifted = {}
    if args.format == "gas":
        defined = available | {name for symbols, _ in members for name, _ in symbols}
        lifted = {int(match[1] or match[2], 16) for name in defined if (match := EE_LIFTED.fullmatch(name))}
        native_lifted = native_lifted_bindings(project_objects, args.native_dir, defined, lifted, elf)
        available.update(native_lifted)
    write_native_lifted(args.output, native_lifted)
    support, stubs = gas_support(members, available, native_lifted) if args.format == "gas" else ([], set())
    rejected = linkable_members(members, available)
    all_entries = {}
    linked = {}
    for index, (defined, _) in enumerate(members):
        for name, kind in defined:
            if kind != "T":
                continue
            native = EE_CODE.fullmatch(name)
            lifted = EE_LIFTED.fullmatch(name)
            bridge = EE_BRIDGE.fullmatch(name)
            if native:
                key = (int(native[1], 16), 0)
            elif bridge:
                key = (int(bridge[1], 16), 2)
            elif lifted:
                key = (int(lifted[1] or lifted[2], 16), 1)
            else:
                continue
            all_entries[name] = key
            if index not in rejected:
                linked[name] = key
    entries_by_key = {linked[name]: name for name in sorted(linked, reverse=True)}
    wrappers = {}
    for name, (address, abi) in sorted(linked.items()):
        if abi == 1 and EE_LIFTED.fullmatch(name):
            wrapper = f"bleach_pc_lifted_bridge_{address:08X}"
            wrappers[wrapper] = name
            entries_by_key[address, abi] = wrapper
    entries = sorted(entries_by_key.items())
    missing = all_entries.keys() - linked.keys()
    if args.format == "gas" and missing:
        unavailable = ", ".join(sorted(missing)[:12])
        unknown = {name for _, required in members for name in required} - available - {
            name for defined, _ in members for name, _ in defined}
        raise SystemExit(f"Native EE entries omitted: {unavailable}. Unresolved: {sorted(unknown)}")
    if not entries:
        raise SystemExit("No linkable native EE functions detected")
    native_bridges = {address for address, abi in entries_by_key if abi == 2}
    expected_native = {int(match[1], 16) for directory in args.native_dir
                       for path in directory.glob("func_*.cpp")
                       if (match := EE_CODE.fullmatch(path.stem))}
    absent = expected_native - native_bridges
    if absent:
        raise SystemExit("Missing typed EE bridges: " +
                         ", ".join(f"0x{address:08X}" for address in sorted(absent)))
    if args.lifted_dir:
        expected = {int(EE_CODE.fullmatch(path.stem)[1], 16)
                    for path in args.lifted_dir.glob("func_*.cpp") if EE_CODE.fullmatch(path.stem)}
        absent = expected - {int(name.rsplit("_", 1)[1], 16) for name in wrappers}
        if absent:
            raise SystemExit("Missing lifted EE entries: " +
                             ", ".join(f"0x{address:08X}" for address in sorted(absent)[:12]))

    # Lifted bridges preserve Win64 RCX (State&) and EDX (incoming EE PC).
    # The tail jump also preserves shadow space and exception unwinding.
    if args.format == "gas":
        lines = ['.section .rdata,"dr"', ".p2align 3", ".globl bleach_pc_code_table",
                 "bleach_pc_code_table:"]
        for (address, abi), name in entries:
            lines.extend((f"    .long 0x{address:08X}, {abi}", f"    .quad {name}"))
        lines.extend((".globl bleach_pc_code_count", "bleach_pc_code_count:",
                      f"    .long {len(entries)}"))
        lines.extend(support)
        lines.append(".text")
        for wrapper, target in wrappers.items():
            lines.extend((f".globl {wrapper}", f"{wrapper}:", f"    jmp {target}"))
    else:
        externs = {name for _, name in entries} - wrappers.keys() | set(wrappers.values())
        lines = [f"EXTERN {name}:PROC" for name in sorted(externs)]
        lines.append(".code")
        for wrapper, target in wrappers.items():
            lines.extend((f"PUBLIC {wrapper}", f"{wrapper} PROC",
                          f"    jmp {target}", f"{wrapper} ENDP"))
        lines.extend((".const", "ALIGN 8", "PUBLIC bleach_pc_code_table",
                      "bleach_pc_code_table LABEL BYTE"))
        for (address, abi), name in entries:
            lines.extend((f"    DD 0{address:08X}h, {abi}", f"    DQ {name}"))
        lines.extend(("PUBLIC bleach_pc_code_count", "bleach_pc_code_count LABEL DWORD",
                      f"    DD {len(entries)}", "END"))
    args.output.write_text("\n".join(lines) + "\n", encoding="ascii")
    args.output.with_suffix(".unlinked.txt").write_text(
        "\n".join(sorted(missing)) + "\n", encoding="ascii")
    lifted_stubs = write_stub_report(args.output, stubs, entries_by_key, project_objects | host_objects)
    print(f"EE native table: {len(entries)} linked ({len(wrappers)} lifted bridges, "
          f"{len(native_bridges)} typed adapters), {len(missing)} unavailable")
    if native_lifted:
        print(f"EE native-to-lifted bindings: {len(native_lifted)}")
    if stubs:
        print(f"EE native abort stubs: {len(stubs)} ({lifted_stubs} with a lifted entry)")


if __name__ == "__main__":
    main()
