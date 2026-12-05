#!/usr/bin/env python3
"""Validate the local function register and render an address-free progress report."""

import argparse
import csv
import re
import sys
from collections import Counter
from pathlib import Path


ROOT = Path(__file__).resolve().parents[1]
DEFAULT_INVENTORY = ROOT / "work" / "function_inventory.tsv"
DEFAULT_SUPPLEMENT = ROOT / "work" / "provisional_function_entries.tsv"
DEFAULT_OUTPUT = ROOT / "docs" / "PROGRESS.md"
REQUIRED_COLUMNS = {
    "entry", "name", "body_bytes", "thunk", "status", "review_state",
    "module", "source_file", "review_note",
}
SUPPLEMENT_COLUMNS = {
    "entry", "proposed_end_inclusive", "proposed_bytes", "status", "review_state", "evidence",
}
REVIEW_STATES = {"unreviewed", "triaged_candidate", "boundary_validated"}
ADDRESS_RE = re.compile(r"^0x[0-9A-Fa-f]{8}$")


def load_inventory(path: Path) -> list[dict[str, str]]:
    with path.open(newline="", encoding="utf-8-sig") as stream:
        reader = csv.DictReader(stream, delimiter="\t")
        columns = set(reader.fieldnames or [])
        if not REQUIRED_COLUMNS.issubset(columns):
            missing = ", ".join(sorted(REQUIRED_COLUMNS - columns))
            raise ValueError(f"inventory is missing required columns: {missing}")
        rows = list(reader)
    if not rows:
        raise ValueError("inventory has no function rows")

    seen: set[str] = set()
    for line_number, row in enumerate(rows, start=2):
        entry = row["entry"].strip()
        if not ADDRESS_RE.fullmatch(entry):
            raise ValueError(f"invalid entry address on TSV line {line_number}: {entry!r}")
        key = entry.lower()
        if key in seen:
            raise ValueError(f"duplicate entry address on TSV line {line_number}: {entry}")
        seen.add(key)
        if row["status"] != "candidate":
            raise ValueError(
                "status must remain 'candidate' until the match-report importer is implemented "
                f"(line {line_number}: {entry} has {row['status']!r})"
            )
        if row["review_state"] not in REVIEW_STATES:
            raise ValueError(
                f"unknown review_state on TSV line {line_number}: {row['review_state']!r}"
            )
        try:
            body_addresses = int(row["body_bytes"])
        except ValueError as error:
            raise ValueError(f"invalid body_bytes on TSV line {line_number}") from error
        if body_addresses <= 0:
            raise ValueError(f"non-positive body size on TSV line {line_number}: {entry}")
        if row["review_state"] != "unreviewed" and not row["review_note"].strip():
            raise ValueError(f"reviewed entry needs an evidence note: {entry}")
    return rows


def load_supplement(path: Path, inventory_entries: set[str]) -> list[dict[str, str]]:
    if not path.exists():
        return []
    with path.open(newline="", encoding="utf-8-sig") as stream:
        reader = csv.DictReader(stream, delimiter="\t")
        columns = set(reader.fieldnames or [])
        if not SUPPLEMENT_COLUMNS.issubset(columns):
            missing = ", ".join(sorted(SUPPLEMENT_COLUMNS - columns))
            raise ValueError(f"supplement is missing required columns: {missing}")
        rows = list(reader)

    seen: set[str] = set()
    for line_number, row in enumerate(rows, start=2):
        entry = row["entry"].strip()
        if not ADDRESS_RE.fullmatch(entry):
            raise ValueError(f"invalid supplement address on TSV line {line_number}: {entry!r}")
        key = entry.lower()
        if key in seen:
            raise ValueError(f"duplicate supplement address on TSV line {line_number}: {entry}")
        if key in inventory_entries:
            raise ValueError(f"supplement address already exists in the Ghidra register: {entry}")
        seen.add(key)
        if row["status"] != "candidate":
            raise ValueError(f"supplement status must remain 'candidate': {entry}")
        if row["review_state"] not in {"unreviewed", "triaged_candidate"}:
            raise ValueError(f"invalid supplement review_state: {entry}")
        if not row["evidence"].strip():
            raise ValueError(f"supplement entry needs its evidence or triage basis: {entry}")
        try:
            end = int(row["proposed_end_inclusive"], 16)
            size = int(row["proposed_bytes"])
            start = int(entry, 16)
        except ValueError as error:
            raise ValueError(f"invalid proposed boundary on supplement TSV line {line_number}") from error
        if size <= 0 or end < start or end - start + 1 != size:
            raise ValueError(f"inconsistent proposed boundary or size: {entry}")
    return rows


def render(rows: list[dict[str, str]], supplement_rows: list[dict[str, str]]) -> str:
    review_states = Counter(row["review_state"] for row in rows)
    module_mapped = sum(row["module"].strip() not in ("", "unassigned") for row in rows)
    source_mapped = sum(bool(row["source_file"].strip()) for row in rows)
    candidate_count = sum(row["status"] == "candidate" for row in rows)
    complete_count = 0  # Exact-match results must come from a future objdiff report importer.
    supplement_states = Counter(row["review_state"] for row in supplement_rows)

    lines = [
        "# Function mapping and completion",
        "",
        "## Current register",
        "",
        "The local register is `work/function_inventory.tsv`; its provenance and target executable identity are documented in [FUNCTION_INVENTORY.md](FUNCTION_INVENTORY.md). An inventory row means only that Ghidra reported an entry point.",
        "",
        "Current project-level progress:",
        "",
        "| Measure | Count |",
        "| --- | ---: |",
        f"| Entries inventoried | {len(rows):,} / {len(rows):,} |",
        f"| Ghidra register candidates triaged (boundaries still provisional) | {review_states['triaged_candidate']:,} / {len(rows):,} |",
        f"| Boundaries validated | {review_states['boundary_validated']:,} / {len(rows):,} |",
        f"| Assigned to a Bleach module | {module_mapped:,} / {len(rows):,} |",
        f"| Assigned to a source file | {source_mapped:,} / {len(rows):,} |",
        f"| Byte-matched complete | {complete_count:,} / {len(rows):,} |",
        f"| Supplementary entry leads outside original export | {len(supplement_rows):,} (not in denominator) |",
        f"| Supplementary leads triaged / awaiting review | {supplement_states['triaged_candidate']:,} / {supplement_states['unreviewed']:,} |",
        "",
        f"All {candidate_count:,} entries remain candidates. A function counts as complete only from an exact per-function match report produced by the measured Bleach build; this script cannot mark a function matched. No function is currently complete.",
        "",
        "The supplementary leads are a local review queue for instruction runs outside the original Ghidra function-body union. They remain candidates and are excluded from the 7,126-entry baseline until an auditable reconciliation adds them.",
        "",
        "Run `python3 scripts/function_progress.py --write` from the repository root to validate the local register and regenerate this summary. The raw per-address register stays under ignored `work/`; the summary contains aggregate counts only.",
        "",
        "## Accounting rules",
        "",
        "These are separate coverage measures, not one blended completion percentage:",
        "",
        "1. **Inventory coverage:** exported entries reconciled against the baseline, including unresolved entries.",
        "2. **Review coverage:** entries inspected with an evidence note and disposition; triage is provisional.",
        "3. **Boundary coverage:** candidate functions with validated start/end ranges and overlap or fragment relationships.",
        "4. **Mapping coverage:** validated functions assigned to a Bleach module and, separately, a source file.",
        "5. **Draft coverage:** readable drafts and drafts compiling under the selected toolchain; neither implies a match.",
        "6. **Exact function matches:** complete validated byte ranges matching the target in a machine-generated comparison.",
        "7. **Full-image verification:** linked reconstruction compared byte for byte with the canonical ELF.",
        "",
        "Always report numerators, denominators, target fingerprint, and evidence source. Preserve every original entry in the reconciled register; classify exclusions with evidence instead of deleting them. The original-entry denominator and validated-function denominator must remain distinguishable.",
        "",
        "The exact-match importer is not implemented. This report intentionally shows zero matches rather than inferring them from source presence, a fuzzy score, or a successful compile.",
        "",
        "## Workflow adapted from Sly 2",
        "",
        "Sly 2 keeps a function manifest with address, name, size, and source file; groups functions into modules; keeps the best compiling source for unmatched functions; and reports functions as matched only when the linked result reproduces retail bytes. Its README describes a Sly 1 code matcher as one input to module/name recovery. That matcher and its recovered mappings are game-specific, so they are not imported here.",
        "",
        "For Bleach, use the same separation of concerns; see [MATCHING_WORKFLOW.md](MATCHING_WORKFLOW.md) for the planned `objdiff` and exact-build roles:",
        "",
        "1. **Inventory:** Ghidra entry and provisional body size, kept locally.",
        "2. **Mapping:** assign a Bleach module and source file only after evidence from references, executable layout, behavior, or verified name recovery. Record evidence for each assignment.",
        "3. **Draft:** keep readable but unproven reconstructions separate from matched code.",
        "4. **Complete:** count a function only after compiling with the identified toolchain and checking byte equality against the canonical ELF.",
        "",
        "The initial mapping pass must first validate Ghidra boundaries and partition the EE image into code, data, SDK/library, and game-specific ranges. Then map call-graph clusters and callers/callees to provisional modules. Small routines at `0x001001E0` and `0x001001F0` have been triaged as gp-relative accessors based on their instructions, decompiler output, and incoming references; their boundaries and source meaning remain provisional. See [FUNCTION_INVENTORY.md](FUNCTION_INVENTORY.md).",
        "",
        "Reference workflow: [Sly 2 README](https://github.com/OpenThievius/sly2-decomp), [Sly 2 source layout and manifest](https://github.com/OpenThievius/sly2-decomp/blob/main/src/README.md).",
        "",
    ]
    return "\n".join(lines)


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--inventory", type=Path, default=DEFAULT_INVENTORY)
    parser.add_argument("--supplement", type=Path, default=DEFAULT_SUPPLEMENT)
    parser.add_argument("--output", type=Path, default=DEFAULT_OUTPUT)
    parser.add_argument("--write", action="store_true", help="write the generated report")
    args = parser.parse_args()
    try:
        rows = load_inventory(args.inventory)
        supplement_rows = load_supplement(args.supplement, {row["entry"].strip().lower() for row in rows})
        report = render(rows, supplement_rows)
        if args.write:
            args.output.write_text(report, encoding="utf-8", newline="\n")
            print(f"Validated {len(rows):,} unique candidate entries; wrote {args.output}")
        else:
            print(report, end="")
        return 0
    except (OSError, ValueError) as error:
        print(f"function_progress: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    raise SystemExit(main())
