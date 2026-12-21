#!/usr/bin/env python3
"""Annotate the local inventories with evidence-backed EE library exclusions."""

import csv
import sys

from function_progress import read_inventory_tsv
from setup_elf import ROOT


def main() -> None:
    path = ROOT / "config" / "ee_library_exclusions.tsv"
    with path.open(encoding="utf-8", newline="") as stream:
        rules = [(int(rule["start"], 16), int(rule["end_inclusive"] or rule["start"], 16),
                  rule["module"], rule["evidence"])
                 for rule in csv.DictReader(stream, delimiter="\t")]

    for name in ("function_inventory.tsv", "provisional_function_entries.tsv"):
        inventory = ROOT / "work" / name
        if not inventory.is_file() and name == "provisional_function_entries.tsv":
            continue
        fields, entries = read_inventory_tsv(inventory)
        changed = "module" not in fields or "library_evidence" not in fields
        if "module" not in fields:
            fields.append("module")
        if "library_evidence" not in fields:
            fields.append("library_evidence")
        count = 0
        for entry in entries:
            address = int(entry["entry"], 16)
            for start, end, module, evidence in rules:
                if start <= address <= end:
                    if entry.get("module") != module or entry.get("library_evidence") != evidence:
                        entry["module"] = module
                        entry["library_evidence"] = evidence
                        changed = True
                    count += 1
                    break
        if not changed:
            print(f"{name}: {count} SDK, runtime or middleware entries already tagged")
            continue
        pending = inventory.with_suffix(".tmp")
        with pending.open("w", encoding="utf-8", newline="") as stream:
            writer = csv.DictWriter(stream, fieldnames=fields, delimiter="\t",
                                    lineterminator="\n", extrasaction="ignore")
            writer.writeheader()
            writer.writerows(entries)
        pending.replace(inventory)
        print(f"{name}: {count} SDK, runtime or middleware entries tagged")


if __name__ == "__main__":
    try:
        main()
    except (OSError, ValueError, KeyError, csv.Error) as error:
        print(f"mark_ee_libraries: {error}", file=sys.stderr)
        raise SystemExit(1) from error

