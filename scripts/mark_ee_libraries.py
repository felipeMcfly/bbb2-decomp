#!/usr/bin/env python3
"""Annotate the local inventories with evidence-backed EE library exclusions."""

import csv
from pathlib import Path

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
        with inventory.open(encoding="utf-8-sig", newline="") as stream:
            reader = csv.DictReader(stream, delimiter="\t")
            entries = list(reader)
            fields = list(reader.fieldnames or ())
        if "module" not in fields:
            fields.append("module")
        if "library_evidence" not in fields:
            fields.append("library_evidence")
        count = 0
        for entry in entries:
            address = int(entry["entry"], 16)
            for start, end, module, evidence in rules:
                if start <= address <= end:
                    entry["module"] = module
                    entry["library_evidence"] = evidence
                    count += 1
                    break
        pending = inventory.with_suffix(".tmp")
        with pending.open("w", encoding="utf-8", newline="") as stream:
            writer = csv.DictWriter(stream, fieldnames=fields, delimiter="\t",
                                    lineterminator="\n", extrasaction="ignore")
            writer.writeheader()
            writer.writerows(entries)
        pending.replace(inventory)
        print(f"{name}: {count} SDK or runtime entries tagged")


if __name__ == "__main__":
    main()

