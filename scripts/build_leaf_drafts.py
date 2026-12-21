#!/usr/bin/env python3
"""Build isolated leaf drafts with the local WSL CodeWarrior-compatible driver."""

import argparse
import hashlib
import json
import re
import shlex
import struct
import subprocess
import sys
from pathlib import Path

from compare_mwcc_objects import update_inventory
from function_progress import DEFAULT_INVENTORY, load_inventory
from setup_elf import ROOT, TARGET_CONFIG, WORK_ELF, read_elf_header
from verify_linked_function import linked_code, relocatable_code


WSL_COMPILER = "/home/fepel/mwccps2-test/mwccps2-native64-linux-amd64"
GP_VALUE = 0x00348170
ADDRESS_SYMBOL = re.compile(r"(?:func|global)_([0-9A-Fa-f]{8})")


def isolated_symbols(nm: str, candidate: Path) -> str:
    result = subprocess.run(
        [nm, "--undefined-only", "--format=posix", str(candidate)],
        check=True, cwd=ROOT, capture_output=True, text=True,
    )
    assignments = []
    unresolved = []
    for line in result.stdout.splitlines():
        if not line.strip():
            continue
        name, kind, *_ = line.split()
        match = ADDRESS_SYMBOL.fullmatch(name)
        if match:
            assignments.append(f"PROVIDE({name} = 0x{int(match[1], 16):08X});\n")
        elif kind == "U" and name != "_gp":
            unresolved.append(name)
    if unresolved:
        names = ", ".join(sorted(unresolved))
        raise ValueError(f"undefined symbols without canonical addresses: {names}")
    return "".join(sorted(assignments))


def comparison_object(prefix: Path, path: Path, symbol: str, code: bytes) -> None:
    words = struct.unpack(f"<{len(code) // 4}I", code)
    assembly = path.with_suffix(".s")
    assembly.write_text(
        ".text\n.set noreorder\n"
        f".globl {symbol}\n.type {symbol},@function\n{symbol}:\n"
        + "".join(f"    .word 0x{word:08X}\n" for word in words)
        + f".size {symbol},.-{symbol}\n", encoding="ascii",
    )
    subprocess.run([f"{prefix}as.exe", "-32", "-EL", "-march=r5900",
                    "-o", str(path), str(assembly)], check=True, cwd=ROOT)
    extracted, _ = relocatable_code(path, symbol, len(code))
    if extracted != code:
        raise ValueError(f"comparison object changed the instruction bytes for {symbol}")


def link_leaf(linker: str, script: Path, linked: Path, candidate: Path, symbol: str,
              start: int, extern_symbols: str) -> None:
    section_start = start
    # CodeWarrior can emit an out-of-line helper in a preceding .text section.
    for _ in range(2):
        script.write_text(
            f"ENTRY({symbol})\n_gp = 0x{GP_VALUE:08X};\n{extern_symbols}"
            f"PHDRS {{ code PT_LOAD FLAGS(5); }}\n"
            f"SECTIONS {{ .text 0x{section_start:08X} : SUBALIGN(4) "
            f"{{ *(.text .text.*) }} :code }}\n",
            encoding="ascii",
        )
        subprocess.run([linker, "-EL", "-m", "elf32lr5900",
                        "-T", str(script), "-o", str(linked), str(candidate)],
                       check=True, cwd=ROOT)
        entry = read_elf_header(linked)["entry"]
        if entry == start:
            return
        section_start -= entry - start
        if not 0 <= section_start <= start or section_start % 4:
            break
    raise ValueError(f"isolated link could not place {symbol} at 0x{start:08X}")


def wsl_path(path: Path) -> str:
    result = subprocess.run(
        ["wsl.exe", "bash", "-lc", "pwd"], check=True,
        cwd=path,
        capture_output=True, text=True,
    )
    return result.stdout.strip()


def run_wsl(command: list[str], cwd: str) -> None:
    shell = f"cd -- {shlex.quote(cwd)} && exec {shlex.join(command)}"
    subprocess.run(["wsl.exe", "bash", "-lc", shell], check=True, cwd=ROOT)


def main() -> int:
    try:
        parser = argparse.ArgumentParser(description=__doc__)
        parser.add_argument("--nonmatching-only", action="store_true",
                            help="build only sources still in nonmatching/")
        parser.add_argument("--func", metavar="ADDRESS",
                            help="verify one leaf function (for example 0x00107918); promote it on an exact match")
        parser.add_argument("--batch-file", type=Path,
                            help="JSON list of 1 to 20 distinct entry addresses")
        parser.add_argument("--sdatathreshold", type=int, default=8,
                            help="CodeWarrior small-data threshold (default: 8)")
        args = parser.parse_args()
        requested = int(args.func, 16) if args.func else None
        if args.batch_file and args.func:
            raise ValueError("--batch-file and --func cannot be combined")
        if requested is not None and not 0 <= requested <= 0xFFFFFFFF:
            raise ValueError(f"invalid function address: {args.func}")
        batch_entries = None
        if args.batch_file:
            raw_batch = json.loads(args.batch_file.read_text(encoding="utf-8"))
            batch_entries = {int(item["entry"] if isinstance(item, dict) else item, 16)
                             for item in raw_batch}
            if not 1 <= len(batch_entries) <= 20 or len(batch_entries) != len(raw_batch):
                raise ValueError("batch file must contain 1 to 20 distinct addresses")
        config = json.loads(TARGET_CONFIG.read_text(encoding="utf-8"))
        entries = json.loads((ROOT / "config/leaf_drafts.json").read_text(encoding="utf-8"))
        draft_symbols = {f"func_{int(row['entry'], 16):08X}" for row in entries}
        if len(draft_symbols) != len(entries):
            raise ValueError("duplicate entry in config/leaf_drafts.json")
        if requested is None and batch_entries is None:
            missing = {source.stem for source in (ROOT / "nonmatching").glob("func_*.cpp")} - draft_symbols
            if missing:
                raise ValueError(f"register draft extents in config/leaf_drafts.json: {', '.join(sorted(missing))}")
        load_inventory(DEFAULT_INVENTORY)
        target = WORK_ELF / config["filename"]
        ee_bin = ROOT / "tools/ps2dev/ee/bin"
        prefix = ee_bin / "mips64r5900el-ps2-elf-"
        objdiff = ROOT / "tools/objdiff/objdiff-cli.exe"
        root_wsl = wsl_path(ROOT)
        include_wsl = f"{root_wsl}/include"
        compiler_flags = ["-O4,p", "-lang=c++", "-sdatathreshold", str(args.sdatathreshold),
                          f"-I{include_wsl}"]
        object_dir = ROOT / "work/mwcc_objs"
        linked_dir = object_dir / "linked"
        object_dir.mkdir(parents=True, exist_ok=True)
        linked_dir.mkdir(parents=True, exist_ok=True)
        subprocess.run(["wsl.exe", "bash", "-lc",
                        f"test -x {shlex.quote(WSL_COMPILER)}"], check=True, cwd=ROOT)

        built = 0
        failed = 0
        selected = 0
        for entry in entries:
            start, end = int(entry["entry"], 16), int(entry["end_inclusive"], 16)
            if requested is not None and start != requested:
                continue
            if batch_entries is not None and start not in batch_entries:
                continue
            selected += 1
            length = end - start + 1
            if start % 4 or length <= 0 or length % 4:
                raise ValueError(f"unaligned function range: {entry['entry']}")
            symbol = f"func_{start:08X}"
            source = ROOT / "nonmatching" / f"{symbol}.cpp"
            if (args.nonmatching_only or (requested is None and batch_entries is None)) and not source.is_file():
                continue
            if not source.is_file():
                source = ROOT / "src" / f"{symbol}.cpp"
            if not source.is_file():
                raise FileNotFoundError(f"missing leaf source: {symbol}.cpp")
            try:
                output = ROOT / "work/objdiff/leaf-drafts" / symbol
                output.mkdir(parents=True, exist_ok=True)
                original, target_digest = linked_code(target, start, length)
                if target_digest != config["sha256"]:
                    raise ValueError("canonical ELF hash differs from config/target.json")

                expected = output / "expected.o"
                comparison_object(prefix, expected, symbol, original)

                candidate = output / "current.o"
                candidate_wsl = f"{root_wsl}/work/objdiff/leaf-drafts/{symbol}/current.o"
                run_wsl([WSL_COMPILER, *compiler_flags, "-c", f"{root_wsl}/{source.relative_to(ROOT).as_posix()}",
                         "-o", candidate_wsl], root_wsl)
                # Executable-section relocations are resolved by the isolated link below.
                generated, candidate_digest = relocatable_code(candidate, symbol, allow_relocations=True)

                script, linked = output / "link.ld", linked_dir / f"{symbol}.elf"
                extern_symbols = isolated_symbols(f"{prefix}nm.exe", candidate)
                link_leaf(f"{prefix}ld.exe", script, linked, candidate, symbol, start, extern_symbols)
                linked_bytes, linked_digest = linked_code(linked, start, len(generated))
                if len(linked_bytes) != len(generated):
                    raise ValueError(f"isolated link changed the entry or code extent for {symbol}")

                diff = output / "objdiff.json"
                # Compare both byte streams in identical ET_REL containers at section
                # offset zero. This keeps resolved relocations and gives objdiff a common
                # origin for branches, without depending on isolated ELF section metadata.
                comparison_input = output / "linked-code.o"
                comparison_object(prefix, comparison_input, symbol, linked_bytes)
                subprocess.run([str(objdiff), "diff", "-1", str(expected), "-2", str(comparison_input),
                                "-o", str(diff), symbol], check=True, cwd=ROOT)
                result = json.loads(diff.read_text(encoding="utf-8"))
                comparison, = [item for item in result["right"]["symbols"] if item["name"] == symbol]
                report = {
                    "entry": entry["entry"],
                    "source_path": source.relative_to(ROOT).as_posix(),
                    "target_bytes": length,
                    "draft_bytes": len(generated),
                    "target_function_sha256": hashlib.sha256(original).hexdigest(),
                    "linked_function_sha256": hashlib.sha256(linked_bytes).hexdigest(),
                    "source_sha256": hashlib.sha256(source.read_bytes()).hexdigest(),
                    "target_sha256": target_digest,
                    "object_sha256": candidate_digest,
                    "compiler": WSL_COMPILER,
                    "compiler_flags": "-O4,p -lang=c++ -sdatathreshold " + str(args.sdatathreshold),
                    "linked_elf_sha256": linked_digest,
                    "objdiff_comparison_input": "linked ELF function bytes in a relocatable comparison object",
                    "objdiff_percent": comparison["match_percent"],
                    "exact_original_bytes": len(generated) == length and linked_bytes == original,
                }
                (output / "verification.json").write_text(json.dumps(report, indent=2) + "\n",
                                                           encoding="utf-8")
                print(f"{symbol}: linked {len(generated)} bytes at {entry['entry']}, "
                      f"target {length} bytes, objdiff {comparison['match_percent']:.2f}%")
                for side in ("left", "right"):
                    side_rows = [row for row in result[side]["symbols"] if row["name"] == symbol]
                    if len(side_rows) != 1:
                        raise ValueError(f"objdiff did not return {side} function {symbol}")
                target_symbol = next(row for row in result["left"]["symbols"] if row["name"] == symbol)
                target_ins = target_symbol.get("instructions", [])
                candidate_ins = comparison.get("instructions", [])
                if comparison["match_percent"] != 100.0:
                    print("objdiff diff (target | candidate):")
                    for index in range(max(len(target_ins), len(candidate_ins))):
                        left = target_ins[index] if index < len(target_ins) else {}
                        right = candidate_ins[index] if index < len(candidate_ins) else {}
                        if left.get("diff_kind") or right.get("diff_kind"):
                            li = left.get("instruction", {}).get("formatted", "<missing>")
                            ri = right.get("instruction", {}).get("formatted", "<missing>")
                            address = right.get("instruction", {}).get("address", "")
                            print(f"  {address or 'â€”'} {left.get('diff_kind') or ''}: {li} | {right.get('diff_kind') or ''}: {ri}")
                (object_dir / f"{symbol}.o").write_bytes(candidate.read_bytes())
                built += 1
                if report["objdiff_percent"] == 100.0 and report["exact_original_bytes"]:
                    destination = ROOT / "src" / source.name
                    if source.parent.name == "nonmatching":
                        destination.parent.mkdir(parents=True, exist_ok=True)
                        if destination.exists():
                            raise FileExistsError(f"refusing to overwrite promoted source: {destination}")
                        source.replace(destination)
                        try:
                            update_inventory({entry["entry"].lower()})
                        except (OSError, ValueError, KeyError):
                            destination.rename(source)
                            raise
                        print(f"Promoted exact match to {destination.relative_to(ROOT).as_posix()}")
                    else:
                        print("Exact match already resides in src/.")
            except (OSError, ValueError, KeyError, struct.error, subprocess.CalledProcessError) as error:
                print(f"{symbol}: {error}", file=sys.stderr)
                failed += 1
            if args.func:
                break
        if args.func and selected != 1:
            raise ValueError(f"function not found in config/leaf_drafts.json: {args.func}")
        if batch_entries is not None:
            built_addresses = {int(row["entry"], 16) for row in entries
                               if int(row["entry"], 16) in batch_entries and
                               ((ROOT / "nonmatching" / f"func_{int(row['entry'], 16):08X}.cpp").is_file() or
                                (ROOT / "src" / f"func_{int(row['entry'], 16):08X}.cpp").is_file())}
            if built != len(batch_entries) or built_addresses != batch_entries:
                raise ValueError(f"batch did not build all configured sources: built={built}, entries={len(built_addresses)}")
        print(f"Built {built} leaf sources with the WSL native driver; threshold={args.sdatathreshold}; failures={failed}.")
        return int(failed != 0)
    except (OSError, ValueError, KeyError, struct.error, subprocess.CalledProcessError) as error:
        print(f"build_leaf_drafts: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    raise SystemExit(main())
