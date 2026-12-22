"""Index the EE C-linkage functions whose COFF archive dependencies can link."""

import argparse
from collections import defaultdict, deque
from pathlib import Path
import re
import subprocess


EE_CODE = re.compile(r"func_([0-9a-fA-F]{8})$")
EE_GLOBAL = re.compile(r"(bleach_pc_)?global_([0-9a-fA-F]{8})$")
EE_LEGACY_DATA = re.compile(r"(?:DAT_|PTR_DAT_|PTR_PTR_|s_Infinity_|iRam)([0-9a-fA-F]{8})$")
EE_LEGACY_CODE = re.compile(r"(?:_Z\d+)?(?:FUN_[0-9a-fA-F]{8}|GetThreadId|WaitSema|SignalSema)\w*$")
NM_LINE = re.compile(r"^(.+\[[^\]]+\]): (\S+) (\S)(?: |$)")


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
    return list(members.values())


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


def gas_support(members, available):
    defined = available | {name for symbols, _ in members for name, _ in symbols}
    unresolved = {name for _, required in members for name in required} - defined
    code_by_address = {int(EE_CODE.fullmatch(name)[1], 16): name
                       for name in sorted(defined) if EE_CODE.fullmatch(name)}
    lines = []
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
            lines.extend(('.section .rdata,"dr"', f'{label}: .asciz "{name}"',
                          ".text", f".globl {name}", f"{name}:",
                          f"    leaq {label}(%rip), %rcx", "    jmp bleach_pc_missing_entry"))
        else:
            continue
        available.add(name)
    return lines


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--nm", required=True)
    parser.add_argument("--format", choices=("gas", "masm"), required=True)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--project", nargs="+", required=True)
    parser.add_argument("--host", nargs="*", default=[])
    args = parser.parse_args()

    members = [member for archive in args.project
               for member in archive_symbols(args.nm, archive)]
    available = {name for archive in args.host
                 for symbols, _ in archive_symbols(args.nm, archive) for name, _ in symbols}
    available.add("bleach_pc_resolve_native")
    support = gas_support(members, available) if args.format == "gas" else []
    rejected = linkable_members(members, available)
    all_entries = set()
    linked = set()
    for index, (defined, _) in enumerate(members):
        for name, kind in defined:
            if kind == "T" and EE_CODE.fullmatch(name):
                all_entries.add(name)
                if index not in rejected:
                    linked.add(name)
    # Address order must be numeric, independent of spelling in the archive.
    entries_by_address = {int(name[5:], 16): name for name in sorted(linked, reverse=True)}
    entries = [name for _, name in sorted(entries_by_address.items())]
    if args.format == "gas" and all_entries != linked:
        unavailable = ", ".join(sorted(all_entries - linked)[:12])
        unknown = {name for _, required in members for name in required} - available - {
            name for defined, _ in members for name, _ in defined}
        raise SystemExit(f"Native EE entries omitted: {unavailable}. Unresolved: {sorted(unknown)}")
    if not entries:
        raise SystemExit("No linkable native EE functions detected")

    # Emit COFF relocations to the original linker symbols. The C++ side
    # associates the proper signature only at the point of invocation.
    if args.format == "gas":
        lines = ['.section .rdata,"dr"', ".p2align 3", ".globl bleach_pc_code_table",
                 "bleach_pc_code_table:"]
        for name in entries:
            lines.extend((f"    .long 0x{name[5:]}, 0", f"    .quad {name}"))
        lines.extend((".globl bleach_pc_code_count", "bleach_pc_code_count:",
                      f"    .long {len(entries)}"))
        lines.extend(support)
    else:
        lines = [f"EXTERN {name}:PROC" for name in entries]
        lines.extend((".const", "ALIGN 8", "PUBLIC bleach_pc_code_table",
                      "bleach_pc_code_table LABEL BYTE"))
        for name in entries:
            lines.extend((f"    DD 0{name[5:]}h, 0", f"    DQ {name}"))
        lines.extend(("PUBLIC bleach_pc_code_count", "bleach_pc_code_count LABEL DWORD",
                      f"    DD {len(entries)}", "END"))
    args.output.write_text("\n".join(lines) + "\n", encoding="ascii")
    args.output.with_suffix(".unlinked.txt").write_text(
        "\n".join(sorted(all_entries - linked)) + "\n", encoding="ascii")
    print(f"EE native table: {len(entries)} linked, {len(all_entries - linked)} unavailable")


if __name__ == "__main__":
    main()
