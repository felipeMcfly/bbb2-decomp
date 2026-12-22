#!/usr/bin/env python3
"""Validate the local function register and render an address-free progress report."""

import argparse
import csv
import hashlib
import json
import re
import sys
from collections import Counter
from pathlib import Path

from setup_elf import TARGET_CONFIG, WORK_ELF
from verify_linked_function import linked_code, relocatable_code


ROOT = Path(__file__).resolve().parents[1]
DEFAULT_INVENTORY = ROOT / "work" / "function_inventory.tsv"
DEFAULT_SUPPLEMENT = ROOT / "work" / "provisional_function_entries.tsv"
DEFAULT_OUTPUT = ROOT / "docs" / "PROGRESS.md"
DEFAULT_DECOMPME = ROOT / "config" / "decompme_results.json"
REQUIRED_COLUMNS = {
    "entry", "name", "body_bytes", "thunk", "status", "review_state",
    "module", "source_file", "review_note",
}
SUPPLEMENT_COLUMNS = {
    "entry", "proposed_end_inclusive", "proposed_bytes", "status", "review_state", "evidence",
}
REVIEW_STATES = {"unreviewed", "triaged_candidate", "boundary_validated"}
REVIEW_STATE_ALIASES = {"triaged": "triaged_candidate"}
ADDRESS_RE = re.compile(r"^0x[0-9A-Fa-f]{8}$")
LIBRARY_PREFIXES = ("sdk/", "runtime/", "middleware/")


def read_inventory_tsv(path: Path) -> tuple[list[str], list[dict[str, str]]]:
    with path.open(newline="", encoding="utf-8-sig") as stream:
        reader = csv.DictReader(stream, delimiter="\t", strict=True)
        try:
            fields = reader.fieldnames or []
            if not fields or len(fields) != len(set(fields)) or "" in fields:
                raise ValueError(f"{path}: missing or duplicate TSV column name")
            rows = []
            for row in reader:
                if None in row or None in row.values():
                    raise ValueError(f"{path}:{reader.line_num}: expected {len(fields)} TSV fields")
                rows.append(row)
        except csv.Error as error:
            raise ValueError(f"{path}:{reader.line_num}: invalid TSV: {error}") from error
    return fields, rows


def load_inventory(path: Path) -> list[dict[str, str]]:
    fields, rows = read_inventory_tsv(path)
    missing = REQUIRED_COLUMNS.difference(fields)
    if missing:
        raise ValueError(f"inventory is missing required columns: {', '.join(sorted(missing))}")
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
        state = row["review_state"]
        row["review_state"] = REVIEW_STATE_ALIASES.get(state, state)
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
        validated_end = row.get("validated_end_inclusive") or ""
        if row["review_state"] == "boundary_validated":
            if not ADDRESS_RE.fullmatch(validated_end):
                raise ValueError(f"validated entry needs an inclusive end address: {entry}")
            start, end = int(entry, 16), int(validated_end, 16)
            if start % 4 or end % 4 != 3 or end - start + 1 != body_addresses:
                raise ValueError(f"validated range differs from the original contiguous body: {entry}")
        elif validated_end:
            raise ValueError(f"validated end without boundary review: {entry}")
    return rows


def load_supplement(path: Path, inventory_entries: set[str]) -> list[dict[str, str]]:
    if not path.exists():
        return []
    fields, rows = read_inventory_tsv(path)
    missing = SUPPLEMENT_COLUMNS.difference(fields)
    if missing:
        raise ValueError(f"supplement is missing required columns: {', '.join(sorted(missing))}")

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
        state = row["review_state"]
        row["review_state"] = REVIEW_STATE_ALIASES.get(state, state)
        if row["review_state"] not in REVIEW_STATES:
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
        if row["review_state"] == "boundary_validated" and (start % 4 or end % 4 != 3):
            raise ValueError(f"validated supplement boundary is not instruction-aligned: {entry}")
    return rows


def count_decompme_matches(path: Path, rows: list[dict[str, str]]) -> tuple[int, int, int]:
    target = json.loads((ROOT / "config" / "target.json").read_text(encoding="utf-8"))
    entries = {row["entry"].lower(): row for row in rows}
    seen = set()
    verified_objects = 0
    verified_isolated_links = 0
    for result in json.loads(path.read_text(encoding="utf-8")):
        entry = result["entry"].lower()
        if entry in seen or entry not in entries:
            raise ValueError(f"duplicate or unknown decomp.me result: {entry}")
        row = entries[entry]
        if (result["target_sha256"] != target["sha256"]
                or row["review_state"] != "boundary_validated"
                or row["validated_end_inclusive"].lower() != result["end_inclusive"].lower()
                or row["source_file"] != result["source_path"]):
            raise ValueError(f"decomp.me result conflicts with the target or reviewed inventory: {entry}")
        if not result["compiler"] or result["reported_score_percent"] != 100:
            raise ValueError(f"decomp.me result needs a compiler and a reported 100% score: {entry}")
        source = (ROOT / result["source_path"]).resolve()
        source.relative_to((ROOT / "src").resolve())
        normalized = source.read_text(encoding="utf-8").encode("utf-8")
        if hashlib.sha256(normalized).hexdigest() != result["source_sha256_lf"]:
            raise ValueError(f"source changed since the decomp.me result: {entry}")
        verification = result.get("verification")
        if verification:
            check = verification["object_comparison"]
            if (verification["source_sha256_lf"] != result["source_sha256_lf"]
                    or verification["decompme_diff_score"] != 0
                    or verification["decompme_max_score"] <= 0
                    or not check["exact_byte_match"]
                    or check["candidate_format"] != "ET_REL"
                    or check["entry"] != result["entry"]
                    or check["end_inclusive"] != result["end_inclusive"]
                    or check["byte_count"] != int(row["body_bytes"])
                    or check["target_sha256"] != result["target_sha256"]
                    or check["target_bytes_sha256"] != result["target_bytes_sha256"]
                    or check["candidate_bytes_sha256"] != result["target_bytes_sha256"]):
                raise ValueError(f"invalid compiled object verification: {entry}")
            verified_objects += 1
            isolated = verification.get("isolated_link")
            if isolated:
                linked = isolated["comparison"]
                if (isolated["input_object_sha256"] != check["candidate_sha256"]
                        or not linked["exact_byte_match"]
                        or linked["candidate_format"] != "ET_EXEC"
                        or linked["entry"] != check["entry"]
                        or linked["end_inclusive"] != check["end_inclusive"]
                        or linked["byte_count"] != check["byte_count"]
                        or linked["target_sha256"] != check["target_sha256"]
                        or linked["target_bytes_sha256"] != check["target_bytes_sha256"]
                        or linked["candidate_bytes_sha256"] != check["target_bytes_sha256"]):
                    raise ValueError(f"invalid isolated link verification: {entry}")
                verified_isolated_links += 1
        seen.add(entry)
    return len(seen), verified_objects, verified_isolated_links


def count_local_exact_drafts(skip_stale: bool = False) -> tuple[set[str], list[str]]:
    """Return leaf sources whose isolated linked code equals the canonical bytes."""
    target = json.loads((ROOT / "config" / "target.json").read_text(encoding="utf-8"))
    target_sha256 = target["sha256"].lower()
    matched = set()
    stale = []
    report_root = ROOT / "work" / "objdiff" / "leaf-drafts"
    sources = sorted((ROOT / "nonmatching").glob("func_*.cpp")) + sorted((ROOT / "src").glob("func_*.cpp"))
    for source in sources:
        report_path = report_root / source.stem / "verification.json"
        if not report_path.is_file():
            continue
        report = json.loads(report_path.read_text(encoding="utf-8"))
        if report.get("entry", "").lower() != "0x" + source.stem.removeprefix("func_").lower():
            raise ValueError(f"leaf verification entry does not match its source: {source.name}")
        if report.get("target_sha256", "").lower() != target_sha256:
            raise ValueError(f"leaf verification uses a different target: {source.name}")
        if not report.get("exact_original_bytes") or report.get("objdiff_percent") != 100.0:
            continue
        if report.get("source_sha256", "").lower() != hashlib.sha256(source.read_bytes()).hexdigest():
            if skip_stale:
                stale.append(source.stem)
                continue
            raise ValueError(f"leaf verification is stale for its source: {source.name}")
        address = int(report["entry"], 16)
        length = int(report["target_bytes"])
        linked = ROOT / "work" / "mwcc_objs" / "linked" / f"{source.stem}.elf"
        expected, _ = linked_code(WORK_ELF / target["filename"], address, length)
        actual, digest = linked_code(linked, address, length)
        if (actual != expected or report.get("target_bytes") != report.get("draft_bytes")
                or digest != report.get("linked_elf_sha256")
                or hashlib.sha256(actual).hexdigest() != report.get("linked_function_sha256")):
            raise ValueError(f"exact leaf report failed isolated byte verification: {source.name}")
        matched.add(report["entry"].lower())
    return matched, stale


def count_local_mwcc_object_matches(rows: list[dict[str, str]]) -> set[str]:
    """Revalidate saved object bytes and objdiff results against the canonical ELF."""
    path = ROOT / "config" / "mwcc_object_matches.json"
    target = json.loads(TARGET_CONFIG.read_text(encoding="utf-8"))
    report = json.loads(path.read_text(encoding="utf-8"))
    if (report.get("target_id") != target["target_id"]
            or report.get("target_sha256", "").lower() != target["sha256"].lower()):
        raise ValueError("local CodeWarrior object report targets a different ELF")
    by_entry = {row["entry"].lower(): row for row in rows}
    seen = set()
    exact = set()
    comparisons = report.get("comparisons", [])
    for result in comparisons:
        entry = result["entry"].lower()
        if entry in seen or entry not in by_entry:
            raise ValueError(f"duplicate or unknown local object comparison: {entry}")
        row = by_entry[entry]
        if (row["review_state"] != "boundary_validated"
                or row["validated_end_inclusive"].lower() != result["end_inclusive"].lower()
                or int(result["byte_count"]) != int(row["body_bytes"])):
            raise ValueError(f"local object comparison conflicts with the reviewed range: {entry}")
        seen.add(entry)
        # New isolated builds supersede the archived diagnostics for drafts.
        if not result.get("exact_byte_match"):
            continue
        source = (ROOT / result["source_path"]).resolve()
        if not source.is_file() or hashlib.sha256(source.read_bytes()).hexdigest() != result["source_sha256"]:
            raise ValueError(f"local object comparison is stale for its source: {entry}")
        if (result.get("source_sha256_at_build")
                and result["source_sha256_at_build"] != result["source_sha256"]):
            raise ValueError(f"local object comparison source differs from its WSL build: {entry}")
        object_path = (ROOT / result["object_path"]).resolve()
        object_path.relative_to((ROOT / "work" / "mwcc_objs").resolve())
        if not object_path.is_file() or hashlib.sha256(object_path.read_bytes()).hexdigest() != result["object_sha256"]:
            raise ValueError(f"local object comparison is stale for its object: {entry}")
        comparison_path = (ROOT / result["comparison_path"]).resolve()
        comparison_path.relative_to((ROOT / "work" / "mwcc_objs").resolve())
        if (not comparison_path.is_file()
                or hashlib.sha256(comparison_path.read_bytes()).hexdigest()
                != result["comparison_sha256"]):
            raise ValueError(f"local object comparison is stale for its comparison input: {entry}")
        target_start, target_end = int(entry, 16), int(result["end_inclusive"], 16)
        expected, target_digest = linked_code(
            WORK_ELF / target["filename"], target_start, target_end - target_start + 1
        )
        if (target_digest.lower() != target["sha256"].lower()
                or hashlib.sha256(expected).hexdigest() != result["target_bytes_sha256"]):
            raise ValueError(f"local object comparison has stale canonical bytes: {entry}")
        if result.get("exact_byte_match"):
            linked_path = result.get("linked_elf_path")
            if linked_path:
                linked = (ROOT / linked_path).resolve()
                linked.relative_to((ROOT / "work" / "mwcc_objs").resolve())
                if (not linked.is_file()
                        or hashlib.sha256(linked.read_bytes()).hexdigest()
                        != result.get("linked_elf_sha256")):
                    raise ValueError(f"local object comparison is stale for its linked ELF: {entry}")
                candidate, _ = linked_code(linked, int(entry, 16), len(expected))
            else:
                symbol = f"func_{entry[2:].upper()}"
                candidate, _ = relocatable_code(object_path, symbol, len(expected))
            if (result.get("objdiff_percent") != 100.0
                    or candidate != expected
                    or hashlib.sha256(candidate).hexdigest() != result.get("candidate_bytes_sha256")):
                raise ValueError(f"local object match failed byte-level revalidation: {entry}")
            exact.add(entry)
    return exact


def render(
    rows: list[dict[str, str]], supplement_rows: list[dict[str, str]],
    reported_matches: int, verified_objects: set[str], verified_isolated_links: int,
    mwcc_object_matches: int, stale_leaf_reports: int,
) -> str:
    review_states = Counter(row["review_state"] for row in rows)
    library_rows = [row for row in rows if row["module"].strip().startswith(LIBRARY_PREFIXES)]
    game_rows = [row for row in rows if not row["module"].strip().startswith(LIBRARY_PREFIXES)]
    game_function_rows = [row for row in game_rows if row["thunk"].lower() != "true"]
    validated_game_rows = [row for row in game_function_rows if row["review_state"] == "boundary_validated"]
    module_mapped = sum(row["module"].strip() not in ("", "unassigned") for row in game_rows)
    modules = Counter(row["module"] for row in rows)
    game_modules = ("battle", "character", "ui", "sound", "system")
    source_mapped = sum(bool(row["source_file"].strip()) for row in rows)
    promoted = {f"src/{path.name}" for path in (ROOT / "src").glob("func_*.cpp")}
    promoted_rows = [row for row in rows if row["source_file"] in promoted]
    promoted_module_counts = Counter(row["module"] for row in promoted_rows)
    categorized_promoted = sum(promoted_module_counts[module] for module in game_modules)
    excluded_promoted = sum(row["module"].strip().startswith(LIBRARY_PREFIXES) for row in promoted_rows)
    unresolved_promoted = len(promoted_rows) - categorized_promoted - excluded_promoted
    candidate_count = sum(row["status"] == "candidate" for row in rows)
    complete_count = 0  # The linked-game comparison is still pending.
    supplement_states = Counter(row["review_state"] for row in supplement_rows)
    draft_sources = sorted((ROOT / "nonmatching").glob("func_*.cpp"))
    draft_comparisons = sum(
        (ROOT / "work" / "objdiff" / "leaf-drafts" / source.stem / "verification.json").is_file()
        for source in draft_sources
    )

    native_modules = Counter((row["pc_module"], row["pc_build_state"]) for row in (*rows, *supplement_rows)
                             if row.get("pc_module"))
    native_triage = Counter(row["pc_large_disposition"] for row in rows
                            if row.get("pc_large_disposition"))
    sourced_triage = sum(bool(row.get("pc_large_disposition") and row["source_file"]) for row in rows)
    native_report = []
    if native_modules:
        native_report.extend([
            "## Native PC source layout",
            "",
            "| Folder under `src/modules/` | Source views | In native archive | Pending EE ABI |",
            "| --- | ---: | ---: | ---: |",
        ])
        for folder in (*game_modules, "system/platform", "system/unassigned"):
            buildable = native_modules[folder, "compile"]
            pending = native_modules[folder, "ee_abi_pending"]
            native_report.append(f"| `{folder}` | {buildable + pending:,} | {buildable:,} | {pending:,} |")
        native_report.extend([
            "",
            f"The layout indexes {sum(native_modules.values()):,} canonical sources. The platform folder holds reviewed SDK or middleware references. The unassigned folder holds sources with open ownership. Native archive membership tracks the build selection. See [PC porting](PC_PORT.md#native-module-library).",
            "",
        ])
    if native_triage:
        native_report.extend([
            f"The large-candidate PC triage recorded {sum(native_triage.values()):,} entries. "
            f"It assigned {native_triage['hal_runtime']:,} to runtime/HAL review and {native_triage['engine_review']:,} to engine review. "
            f"{sourced_triage:,} of these entries now have a source file. See [per-entry evidence](PC_PORT.md#unsourced-candidates-over-326-instruction-words).",
            "",
        ])

    def coverage_row(label: str, cohort: list[dict[str, str]]) -> str:
        total = len(cohort)
        sourced = sum(bool(row["source_file"].strip()) and (ROOT / row["source_file"]).is_file()
                      for row in cohort)
        matches = sum(row["entry"].strip().lower() in verified_objects for row in cohort)
        source_share = f"{sourced / total:.2%}" if total else "—"
        match_share = f"{matches / total:.2%}" if total else "—"
        return (f"| {label} | {total:,} | {sourced:,} ({source_share}) | {total - sourced:,} | "
                f"{matches:,} ({match_share}) |")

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
        f"| Excluded from game scanning as SDK, runtime or middleware | {len(library_rows):,} / {len(rows):,} |",
        f"| Assigned to a Bleach module | {module_mapped:,} / {len(rows):,} |",
        f"| Assigned to a source file | {source_mapped:,} / {len(rows):,} |",
        f"| decomp.me 100% results reported by contributors | {reported_matches:,} / {len(rows):,} |",
        f"| Byte matches verified in compiled objects | {len(verified_objects):,} / {len(rows):,} |",
        f"| Exact local CodeWarrior-compatible object matches | {mwcc_object_matches:,} / {len(json.loads((ROOT / 'config' / 'leaf_drafts.json').read_text(encoding='utf-8')))+1:,} |",
        f"| Byte matches verified in isolated linked ELF pilots | {verified_isolated_links:,} / {len(rows):,} |",
        f"| Byte matches verified in the linked game build | {complete_count:,} / {len(rows):,} |",
        f"| Function source files in `src/` and `nonmatching/` | {len(promoted) + len(draft_sources):,} |",
        f"| Readable C++ drafts in `nonmatching/` (not a match count) | {len(draft_sources):,} |",
        f"| Drafts with local PS2DEV/objdiff verification reports | {draft_comparisons:,} / {len(draft_sources):,} |",
        f"| Supplementary entry leads outside original export | {len(supplement_rows):,} (not in denominator) |",
        f"| Supplementary leads with source | {sum(bool(row.get('source_file') and (ROOT / row['source_file']).is_file()) for row in supplement_rows):,} / {len(supplement_rows):,} |",
        f"| Supplementary leads triaged / boundary-validated / awaiting review | {supplement_states['triaged_candidate']:,} / {supplement_states['boundary_validated']:,} / {supplement_states['unreviewed']:,} |",
        "",
        f"The {candidate_count:,} entries remain in the original candidate register. Compiled-object and isolated-link counts require exact bytes from the canonical ELF. Game-build completion requires a comparison from the linked game executable.",
        "",
        "Compiled-object totals combine validated contributor objects, exact locally linked drafts, and exact saved CodeWarrior-compatible objects. The local object importer rechecks target/source/object/comparison-input fingerprints and, when present, the isolated linked ELF bytes. Isolated-link totals include only independently checked links; full-game verification remains a separate measure.",
        "",
        *([f"Excluded {stale_leaf_reports:,} historical exact leaf reports with stale source fingerprints.", ""]
          if stale_leaf_reports else []),
        "Supplementary leads record entry points absent from the original Ghidra export. They remain candidates and are excluded from the 7,126-entry baseline until an auditable reconciliation adds them.",
        "",
        f"Run `python3 scripts/function_progress.py --write{' --skip-stale-leaf-reports' if stale_leaf_reports else ''}` "
        "from the repository root to validate the local register and regenerate this summary. "
        "The raw per-address register stays under ignored `work/`. The summary contains aggregate counts only.",
        "",
        "## Game and library coverage",
        "",
        "| Inventory group | Entries | With source | Without source | Verified exact matches |",
        "| --- | ---: | ---: | ---: | ---: |",
        coverage_row("Game candidates after library exclusions", game_rows),
        coverage_row("Game candidates without Ghidra thunks", game_function_rows),
        coverage_row("Boundary-validated game functions without Ghidra thunks", validated_game_rows),
        coverage_row("Sony SDK", [row for row in library_rows if row["module"].strip().startswith("sdk/")]),
        coverage_row("Runtime", [row for row in library_rows if row["module"].strip().startswith("runtime/")]),
        coverage_row("Middleware", [row for row in library_rows if row["module"].strip().startswith("middleware/")]),
        "",
        "The game rows use the original inventory after removing entries tagged SDK, runtime, or middleware. The boundary-validated row counts entries whose function boundaries have been reviewed. Unassigned entries still await ownership evidence. Supplementary leads remain outside the original inventory.",
        "",
        "Source coverage requires a mapped file on disk. Exact percentages use verified object matches divided by the entries in each group. A source draft contributes only to source coverage.",
        "",
        "## Bleach modules",
        "",
        "| Module | Entries assigned | In `src/` |",
        "| --- | ---: | ---: |",
        *(f"| `{module}` | {modules[module]:,} / {len(rows):,} | {promoted_module_counts[module]:,} |"
          for module in game_modules),
        "",
        f"Of {len(promoted_rows):,} sources in `src/`, {categorized_promoted:,} have a game module, "
        f"{unresolved_promoted:,} await ownership evidence, and {excluded_promoted:,} fall under SDK, runtime, or middleware.",
        "",
        "See the [inventory evidence](FUNCTION_INVENTORY.md#module-mapping-of-verified-sources) for the basis of module assignments.",
        "",
        *native_report,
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
        "Contributor results are recorded in [decompme_results.json](../config/decompme_results.json). Local CodeWarrior-compatible object results are recorded in [mwcc_object_matches.json](../config/mwcc_object_matches.json) and revalidated against source/object hashes, the reviewed function range, and canonical ELF bytes.",
        "",
        "## Workflow adapted from Sly 2",
        "",
        "Sly 2 keeps a function manifest with address, name, size, and source file; groups functions into modules; keeps the best compiling source for unmatched functions; and reports functions as matched only when the linked result reproduces retail bytes. Its README describes a Sly 1 code matcher as one input to module/name recovery. That matcher and its recovered mappings are game-specific, so they are not imported here.",
        "",
        "The [matching workflow](MATCHING_WORKFLOW.md) describes the objdiff pilot and the exact-link checks required for progress.",
        "",
        "1. **Inventory:** Ghidra entry and provisional body size, kept locally.",
        "2. **Mapping:** assign a Bleach module and source file only after evidence from references, executable layout, behavior, or verified name recovery. Record evidence for each assignment.",
        "3. **Draft:** keep readable but unproven reconstructions separate from matched code.",
        "4. **Complete:** count a function only after compiling with the identified toolchain and checking byte equality against the canonical ELF.",
        "",
        "The initial mapping pass must first validate Ghidra boundaries and partition the EE image into code, data, SDK/library, and game-specific ranges. Then map call-graph clusters and callers/callees to provisional modules. The GP-relative leaves at `0x001001E0` and `0x001001F0` have validated eight-byte extents. The C declarations and link context still require evidence. See [FUNCTION_INVENTORY.md](FUNCTION_INVENTORY.md).",
        "",
        "Reference workflow: [Sly 2 README](https://github.com/OpenThievius/sly2-decomp), [Sly 2 source layout and manifest](https://github.com/OpenThievius/sly2-decomp/blob/main/src/README.md).",
        "",
    ]
    return "\n".join(lines)


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--inventory", type=Path, default=DEFAULT_INVENTORY)
    parser.add_argument("--supplement", type=Path, default=DEFAULT_SUPPLEMENT)
    parser.add_argument("--decompme-results", type=Path, default=DEFAULT_DECOMPME)
    parser.add_argument("--output", type=Path, default=DEFAULT_OUTPUT)
    parser.add_argument("--write", action="store_true", help="write the generated report")
    parser.add_argument("--skip-stale-leaf-reports", action="store_true",
                        help="exclude historical exact leaf reports whose source fingerprint changed")
    args = parser.parse_args()
    try:
        rows = load_inventory(args.inventory)
        supplement_rows = load_supplement(args.supplement, {row["entry"].strip().lower() for row in rows})
        reported, _, _ = count_decompme_matches(args.decompme_results, rows)
        decompme_rows = json.loads(args.decompme_results.read_text(encoding="utf-8"))
        decompme_objects = {
            result["entry"].lower() for result in decompme_rows
            if result.get("verification", {}).get("object_comparison", {}).get("exact_byte_match")
        }
        decompme_links = {
            result["entry"].lower() for result in decompme_rows
            if result.get("verification", {}).get("isolated_link", {}).get("comparison", {}).get("exact_byte_match")
        }
        local_exact_drafts, stale_leaf_reports = count_local_exact_drafts(args.skip_stale_leaf_reports)
        if stale_leaf_reports:
            print(f"Excluded stale leaf reports: {', '.join(stale_leaf_reports)}", file=sys.stderr)
        mwcc_objects = count_local_mwcc_object_matches(rows)
        report = render(
            rows, supplement_rows, reported,
            decompme_objects | local_exact_drafts | mwcc_objects,
            len(decompme_links | local_exact_drafts),
            len(mwcc_objects | local_exact_drafts),
            len(stale_leaf_reports),
        )
        if args.write:
            args.output.write_text(report, encoding="utf-8", newline="\n")
            print(f"Validated {len(rows):,} unique candidate entries; wrote {args.output}")
        else:
            print(report, end="")
        return 0
    except (OSError, ValueError, KeyError, TypeError) as error:
        print(f"function_progress: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    raise SystemExit(main())
