"""Audit aligned data words and select verified EE blocks for Win64 fallback."""

import argparse
from collections import Counter, defaultdict
import csv
import json
from pathlib import Path
import re

from auto_lift_remaining import (
    CONTROL, ROOT, Function, load_instructions, render_block, write_if_changed,
)
from generate_pc_code_table import ElfCode


BASE = 0x00100000
END = 0x00340600

# Repeated four-byte color components around these words were decoded as J/JAL.
COLOR_DATA = range(0x003405A0, 0x003405F0)
PADDING = {0x00100004}
# These three table words point to adjacent tail stubs for the same routine.
REVIEWED_POINTER_SITES = {0x003296B4, 0x003296B8, 0x003296BC}


def put_tsv(path, columns, rows):
    with path.open("w", encoding="utf-8", newline="") as stream:
        writer = csv.writer(stream, delimiter="\t")
        writer.writerow(columns)
        writer.writerows(rows)


def addr(value):
    return f"0x{value:08X}"


def read_evidence(path):
    owners = {}
    delay_slots = set()
    sources = {}
    with path.open(encoding="ascii") as stream:
        for line in stream:
            kind, address, target, info = line.rstrip().split("\t")
            address = int(address, 16)
            if kind == "code":
                owners[address] = None if target == "-" else int(target, 16)
                if info == "delay":
                    delay_slots.add(address)
            else:
                sources[address] = (int(target, 16), info)
    return owners, delay_slots, sources


def existing_dispatch(table):
    abi = table.read_text(encoding="ascii")
    linked = {int(value, 16) for value in re.findall(r"\.long 0x([\dA-F]{8}), [12]\b", abi)}
    registry = (ROOT / "src/recomp_fallback/registry.cpp").read_text(encoding="utf-8")
    lifted = {int(value, 16) for value in re.findall(r"\{0x([\dA-Fa-f]{8})u, func_", registry)}
    runtime = (ROOT / "src/pc_hal/pc_recomp_fallback.cpp").read_text(encoding="utf-8")
    native = runtime.split("bool native_call(", 1)[1].split("\n}\n", 1)[0]
    special = {int(value, 16) for value in re.findall(r"case 0x([\dA-Fa-f]{8})(?:u)?:", native)}
    return linked, lifted | special


def collect_block(entry, instructions, owners, callable_targets, candidates, unlisted):
    """Follow direct control flow and preserve every reached delay slot."""
    owner = owners.get(entry)
    known_targets = callable_targets | candidates
    pending = [entry]
    code = {}
    while pending:
        pc = pending.pop()
        if pc in code:
            continue
        if pc != entry and pc in callable_targets:
            continue
        ins = instructions.get(pc)
        if (ins is None or ins.op in {".word", "sync.p", "eret", "syscall", "break"}
                or len(code) >= 8192 or (pc not in owners and not unlisted)):
            raise ValueError(f"unverified instruction at {addr(pc)}")
        code[pc] = ins
        if ins.op not in CONTROL:
            pending.append(pc + 4)
            continue
        delay = instructions.get(pc + 4)
        if delay is None or delay.op in CONTROL:
            raise ValueError(f"unverified delay slot at {addr(pc + 4)}")
        code[pc + 4] = delay
        if ins.op == "jr":
            continue
        if ins.op in {"jal", "jalr"}:
            if ins.op == "jal" and not BASE <= int(ins.args[-1], 0) < END:
                raise ValueError(f"linked transfer outside the EE image at {addr(pc)}")
            pending.append(pc + 8)
            continue
        target = int(ins.args[-1], 0)
        if target == entry or target not in known_targets or owners.get(target) == owner and owner is not None:
            pending.append(target)
        if ins.op not in {"j", "b"}:
            pending.append(pc + 8)
    return Function(entry, code)


# Each installer stores the indicated register in an EE callback field.
CALLBACK_REGISTRATION = {
    0x0013EEB0: "a0",
    0x0013F460: "a1",
    0x0013F570: "a0",
    0x0013F580: "a0",
    0x0013F590: "a0",
    0x0013F5A0: "a0",
    0x0013F5B0: "a0",
    0x0013F9F0: "a0",
    0x00160950: "a2",
    0x0030BCD0: "a1",
    0x0030BCE0: "a1",
}


def registered_callbacks(instructions, owners, registration):
    callbacks = defaultdict(list)
    for pc, instruction in instructions.items():
        if instruction.op not in {"j", "jal"} or pc not in owners:
            continue
        register = registration.get(int(instruction.args[-1], 0))
        if register is None:
            continue
        low = 0
        adjustment = False
        # The call's delay instruction also contributes the argument.
        for source in (pc + 4, *range(pc - 4, pc - 40, -4)):
            ins = instructions.get(source)
            if ins is None or ins.op in CONTROL:
                break
            if not ins.args or ins.args[0] != register or ins.op in {"sw", "sh", "sb", "sq", "sd"}:
                continue
            if ins.op in {"addiu", "daddiu", "ori"} and not adjustment:
                register = ins.args[1]
                low = int(ins.args[2], 0)
                adjustment = True
            elif ins.op == "move" and ins.args[1] not in {"zero", register}:
                register = ins.args[1]
            elif ins.op == "lui":
                target = (int(ins.args[1], 0) << 16) + low
                if BASE <= target < END and target in owners and target not in PADDING:
                    callbacks[target].append(pc)
                break
            else:
                break
    return callbacks


def candidate_blocks(elf_path, trusted, callbacks, owners, delay_slots, callable_targets, already_lifted):
    instructions = load_instructions(elf_path, BASE, END)
    if not instructions:
        raise SystemExit("Local PS2DEV objdump is required for the pointer audit")
    computed = registered_callbacks(instructions, owners, CALLBACK_REGISTRATION)
    # The frame packet queue requires a State-based entry for dynamic callbacks.
    frame = registered_callbacks(instructions, owners, {0x001265F0: "a2"})
    selected = {}
    rejected = {}
    pending = sorted(trusted | (computed.keys() - callable_targets) | (frame.keys() - already_lifted))
    seen = set()
    while pending:
        entry = pending.pop()
        if entry in seen:
            continue
        seen.add(entry)
        if entry in delay_slots:
            rejected[entry] = "delay_slot"
            continue
        try:
            block = collect_block(entry, instructions, owners, callable_targets, trusted, entry in callbacks or entry in computed or entry in frame)
            limits = Counter()
            render_block(block, set(), limits)
            if limits:
                raise ValueError(str(dict(limits)))
        except (ValueError, KeyError) as reason:
            rejected[entry] = str(reason)
            continue
        selected[entry] = sorted(block.code)
        # A direct linked transfer establishes a separate entry when the
        # instruction listing independently identifies its target as a function.
        for instruction in block.code.values():
            if instruction.op != "jal":
                continue
            target = int(instruction.args[-1], 0)
            if target not in callable_targets and owners.get(target) == target:
                pending.append(target)
    return selected, rejected, computed, frame


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--elf", type=Path, required=True)
    parser.add_argument("--table", type=Path, required=True)
    parser.add_argument("--work", type=Path, default=ROOT / "work")
    parser.add_argument("--select-blocks", action="store_true")
    args = parser.parse_args()

    elf = ElfCode(args.elf, ROOT / "config/target.json")
    words = elf.words(BASE, (END - BASE) // 4)
    if len(words) != (END - BASE) // 4:
        raise SystemExit("Incomplete file-backed EE address interval")
    owners, delay_slots, metadata = read_evidence(args.work / "pc-ee-pointer-evidence.tsv")
    linked, runtime_linked = existing_dispatch(args.table)
    callable_targets = linked | runtime_linked
    already_lifted = {int(value, 16) for value in re.findall(
        r"\.long 0x([\dA-F]{8}), 1\b", args.table.read_text(encoding="ascii")
    )}
    callbacks = set()
    for index in range(53):
        descriptor, = elf.words(0x00326E60 + index * 4, 1)
        for member in (0x1C, 0x20, 0x28, 0x2C, 0x30):
            callbacks.add(descriptor + member)

    totals = Counter()
    by_target = defaultdict(list)
    trusted = set()
    callback_targets = set()
    rows = []
    for index, value in enumerate(words):
        if not BASE <= value < END or value % 4:
            continue
        site = BASE + index * 4
        if metadata.get(site, (None, None))[0] != value:
            raise SystemExit(f"Listing and ELF disagree at {addr(site)}")
        if site in callbacks:
            origin = "character_callback"
            callback_targets.add(value)
        elif site in owners and site not in COLOR_DATA:
            origin = "instruction_word"
        else:
            origin = metadata[site][1]
            if origin == "-":
                origin = "unclassified"
        if value in linked:
            status = "win64"
        elif value in runtime_linked:
            status = "runtime_dispatch"
        elif value in COLOR_DATA:
            status = "color_data"
        elif value in PADDING:
            status = "padding"
        elif value in owners:
            status = "missing_instruction"
        else:
            status = "unverified_target"
        rows.append((addr(site), addr(value), origin, status))
        totals[origin, status] += 1
        if origin != "instruction_word" and value not in callable_targets:
            by_target[value].append(site)
            if value not in COLOR_DATA and value not in PADDING and (
                origin == "character_callback" or
                (origin in {"pointer", "data_reference"} or site in REVIEWED_POINTER_SITES) and value in owners
            ):
                trusted.add(value)

    selected, rejected, computed, frame = {}, {}, {}, {}
    if args.select_blocks:
        selected, rejected, computed, frame = candidate_blocks(
            args.elf, trusted, callback_targets, owners, delay_slots, callable_targets, already_lifted
        )
        manifest = json.dumps(selected, separators=(",", ":")) + "\n"
        write_if_changed(args.work / "pc-ee-pointer-blocks.json", manifest.encode("ascii"))
    put_tsv(args.work / "pc-ee-pointer-words.tsv", ("site", "target", "source", "target_status"), rows)
    put_tsv(args.work / "pc-ee-pointer-pending.tsv", ("target", "site_count", "sites", "evidence", "selection"),
            ((addr(value), len(sites), " ".join(map(addr, sites)),
              "callback" if value in callback_targets else
              "referenced_instruction" if value in trusted else
              "instruction" if value in owners else "unverified",
              "selected" if value in selected else rejected.get(value, ""))
             for value, sites in sorted(by_target.items())))
    print(f"Scanned {len(words)} aligned words; {len(rows)} aligned in-range values")
    for (origin, status), count in sorted(totals.items()):
        print(f"{origin}\t{status}\t{count}")
    print(f"{len(by_target)} unique pending or unverified targets")
    print(f"{len(trusted)} candidates corroborated; {len(trusted & selected.keys())} selected")
    print(f"{len(computed.keys() & selected.keys())} computed callback destinations selected")
    print(f"{len(frame.keys() & selected.keys())} frame callback destinations selected")
    direct = selected.keys() - trusted - computed.keys() - frame.keys()
    print(f"{len(direct)} additional direct callees; {len(rejected)} rejected")
    if args.select_blocks:
        put_tsv(args.work / "pc-ee-computed-callbacks.tsv", ("target", "registration_calls", "status"),
                ((addr(value), " ".join(map(addr, sites)),
                  "previously_linked" if value in callable_targets else
                  "selected" if value in selected else rejected.get(value, "unverified"))
                 for value, sites in sorted(computed.items())))
        put_tsv(args.work / "pc-ee-frame-callbacks.tsv", ("target", "registration_calls", "status"),
                ((addr(value), " ".join(map(addr, sites)),
                  "previously_lifted" if value in already_lifted else
                  "selected" if value in selected else rejected.get(value, "unverified"))
                 for value, sites in sorted(frame.items())))
        put_tsv(args.work / "pc-ee-pointer-rejected.tsv", ("target", "reason"),
                ((addr(value), reason) for value, reason in sorted(rejected.items())))


if __name__ == "__main__":
    main()
