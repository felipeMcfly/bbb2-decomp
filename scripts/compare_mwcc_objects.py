#!/usr/bin/env python3
"""Compare saved CodeWarrior-compatible objects with canonical function bytes."""

import argparse
import csv
import hashlib
import json
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

from setup_elf import ROOT, TARGET_CONFIG, WORK_ELF
from verify_linked_function import linked_code, relocatable_code


OBJECT_DIR = ROOT / "work" / "mwcc_objs"
REPORT_DIR = OBJECT_DIR / "reports"
OFFICIAL_REPORT = ROOT / "config" / "mwcc_object_matches.json"
OBJDIF = ROOT / "tools" / "objdiff" / "objdiff-cli.exe"
PILOT = "0X001B3040"
COMPILER_ID = "open-source CodeWarrior 3.0.1b210 reimplementation"
COMPILER_FLAGS = "-O4,p -lang=c++ -sdatathreshold 8"


def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def function_rows() -> list[dict[str, str]]:
    target = json.loads(TARGET_CONFIG.read_text(encoding="utf-8"))
    rows = []
    for row in json.loads((ROOT / "config" / "leaf_drafts.json").read_text(encoding="utf-8")):
        filename = f"func_{row['entry'][2:].upper()}.cpp"
        source_path = f"src/{filename}" if (ROOT / "src" / filename).is_file() else f"nonmatching/{filename}"
        rows.append({**row, "source_path": source_path})
    pilot_rows = json.loads((ROOT / "config" / "decompme_results.json").read_text(encoding="utf-8"))
    matches = [row for row in pilot_rows if row["entry"].upper() == PILOT]
    if len(matches) != 1:
        raise ValueError("expected exactly one canonical pilot record")
    rows.append({
        "entry": matches[0]["entry"],
        "end_inclusive": matches[0]["end_inclusive"],
        "source_path": matches[0]["source_path"],
    })
    expected_count = len(json.loads((ROOT / "config" / "leaf_drafts.json").read_text(encoding="utf-8"))) + 1
    if len(rows) != expected_count or len({row["entry"].lower() for row in rows}) != expected_count:
        raise ValueError(f"expected {expected_count} unique functions, got {len(rows)}")
    if target["sha256"].lower() != json.loads(TARGET_CONFIG.read_text(encoding="utf-8"))["sha256"].lower():
        raise ValueError("inconsistent target fingerprint")
    return rows


def objdiff_score(target_obj: Path, candidate_obj: Path, symbol: str, report: Path) -> float:
    subprocess.run(
        [str(OBJDIF), "diff", "-1", str(target_obj), "-2", str(candidate_obj),
         "-o", str(report), symbol],
        cwd=ROOT,
        check=True,
    )
    result = json.loads(report.read_text(encoding="utf-8"))
    matches = [row for row in result["right"]["symbols"] if row["name"] == symbol]
    if len(matches) != 1:
        raise ValueError(f"objdiff did not return one candidate function symbol: {symbol}")
    return float(matches[0]["match_percent"])


def objdiff_diagnostics(report: Path, symbol: str, target_size: int) -> dict[str, object]:
    data = json.loads(report.read_text(encoding="utf-8"))
    left = [row for row in data["left"]["symbols"] if row["name"] == symbol]
    right = [row for row in data["right"]["symbols"] if row["name"] == symbol]
    if len(left) != 1 or len(right) != 1:
        raise ValueError(f"objdiff diagnostics lack one side of {symbol}")
    target_bytes = int(left[0].get("size", target_size))
    candidate_bytes = int(right[0].get("size", target_bytes))
    counts: dict[str, int] = {}
    examples: list[dict[str, str]] = []
    for item in right[0].get("instructions", []):
        kind = item.get("diff_kind")
        if not kind:
            continue
        counts[kind] = counts.get(kind, 0) + 1
        instruction = item.get("instruction", {})
        if len(examples) < 5:
            examples.append({
                "kind": kind,
                "candidate_address": instruction.get("address", ""),
                "instruction": instruction.get("formatted", ""),
            })
    return {
        "target_bytes": target_bytes,
        "candidate_bytes": candidate_bytes,
        "size_delta": candidate_bytes - target_bytes,
        "diff_kinds": counts,
        "examples": examples,
    }


def update_inventory(promoted: set[str]) -> None:
    path = ROOT / "work" / "function_inventory.tsv"
    with path.open(newline="", encoding="utf-8-sig") as stream:
        reader = csv.DictReader(stream, delimiter="\t")
        fields = reader.fieldnames
        rows = list(reader)
    if not fields or "source_file" not in fields:
        raise ValueError("function inventory has no source_file field")
    found = set()
    for row in rows:
        key = row["entry"].lower()
        if key in promoted:
            row["source_file"] = f"src/func_{row['entry'][2:].upper()}.cpp"
            found.add(key)
    if found != promoted:
        raise ValueError(f"inventory did not contain promoted entries: {sorted(promoted - found)}")
    with tempfile.TemporaryDirectory(dir=path.parent, prefix="inventory-promotion-") as directory:
        pending = Path(directory) / path.name
        with pending.open("w", newline="", encoding="utf-8") as stream:
            writer = csv.DictWriter(stream, fieldnames=fields, delimiter="\t",
                                    lineterminator="\n", extrasaction="ignore")
            writer.writeheader()
            writer.writerows(rows)
        pending.replace(path)


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--promote", action="store_true", help="move exact non-pilot matches to src/")
    args = parser.parse_args()
    try:
        target_cfg = json.loads(TARGET_CONFIG.read_text(encoding="utf-8"))
        target_elf = WORK_ELF / target_cfg["filename"]
        if not target_elf.is_file():
            raise FileNotFoundError(f"missing staged canonical ELF: {target_elf}")
        REPORT_DIR.mkdir(parents=True, exist_ok=True)
        rows = function_rows()
        expected_names = {f"func_{row['entry'][2:].upper()}.o" for row in rows}
        actual_names = {path.name for path in OBJECT_DIR.glob("*.o")}
        if actual_names != expected_names:
            raise ValueError(
                f"object set differs from the 59 expected names; missing={sorted(expected_names-actual_names)}, "
                f"extra={sorted(actual_names-expected_names)}"
            )

        version = subprocess.run(
            [str(OBJDIF), "--version"], cwd=ROOT, check=True,
            capture_output=True, text=True,
        ).stdout.strip()
        results = []
        promoted: set[str] = set()
        promotion_moves: list[tuple[Path, Path, dict[str, object]]] = []
        for row in rows:
            entry = row["entry"].upper()
            symbol = f"func_{entry[2:]}"
            start, end = int(row["entry"], 16), int(row["end_inclusive"], 16)
            length = end - start + 1
            target_bytes, target_digest = linked_code(target_elf, start, length)
            if target_digest.lower() != target_cfg["sha256"].lower():
                raise ValueError(f"target fingerprint mismatch at {entry}")
            candidate = OBJECT_DIR / f"{symbol}.o"
            linked_candidate = OBJECT_DIR / "linked" / f"{symbol}.elf"
            if entry == PILOT:
                expected = ROOT / "work" / "objdiff" / "expected" / f"{symbol}.o"
                source_path = "src/func_001B3040.cpp"
            else:
                expected = ROOT / "work" / "objdiff" / "leaf-drafts" / symbol / "expected.o"
                source_path = row["source_path"]
            if not expected.is_file():
                raise FileNotFoundError(f"missing canonical objdiff object: {expected}")
            # The isolated ELF's section metadata exceeds objdiff's bounds for this
            # function; compare the object, while separately verifying linked bytes.
            comparison_candidate = (candidate if entry == "0X002482A0" else
                                    linked_candidate if linked_candidate.is_file() else candidate)
            diff_path = REPORT_DIR / f"{symbol}.json"
            score = objdiff_score(expected, comparison_candidate, symbol, diff_path)
            diagnostics = objdiff_diagnostics(diff_path, symbol, length)
            raw_bytes = None
            raw_error = None
            try:
                if linked_candidate.is_file():
                    raw_bytes, _ = linked_code(linked_candidate, start, length)
                else:
                    raw_bytes, _ = relocatable_code(candidate, symbol)
            except ValueError as error:
                raw_error = str(error)
            byte_exact = raw_bytes == target_bytes if raw_bytes is not None else False
            exact = byte_exact and score == 100.0
            source = ROOT / source_path
            if not source.is_file():
                raise FileNotFoundError(f"missing source for {entry}: {source_path}")
            record = {
                "entry": row["entry"],
                "end_inclusive": row["end_inclusive"],
                "byte_count": length,
                "source_path": source_path,
                "source_sha256": sha256(source.read_bytes()),
                "object_path": f"work/mwcc_objs/{candidate.name}",
                "object_sha256": sha256(candidate.read_bytes()),
                "comparison_path": str(comparison_candidate.relative_to(ROOT).as_posix()),
                "comparison_sha256": sha256(comparison_candidate.read_bytes()),
                "target_sha256": target_digest,
                "target_bytes_sha256": sha256(target_bytes),
                "candidate_bytes_sha256": sha256(raw_bytes) if raw_bytes is not None else None,
                "objdiff_percent": score,
                "exact_byte_match": exact,
            }
            if not exact:
                record["diagnostics"] = diagnostics
            if linked_candidate.is_file():
                record["linked_elf_path"] = str(linked_candidate.relative_to(ROOT).as_posix())
                record["linked_elf_sha256"] = sha256(linked_candidate.read_bytes())
                build_record = (ROOT / "work" / "objdiff" / "leaf-drafts" / symbol
                                / "verification.json")
                if build_record.is_file():
                    built = json.loads(build_record.read_text(encoding="utf-8"))
                    record["build_method"] = "WSL native compiler and local PS2DEV isolated linker"
                    record["compiler_flags"] = built["compiler_flags"]
                    record["source_sha256_at_build"] = built["source_sha256"]
                    record["build_record_path"] = str(build_record.relative_to(ROOT).as_posix())
            else:
                record["build_method"] = "previous user-supplied saved object; not rebuilt in this batch"
            if raw_error:
                record["byte_compare_note"] = raw_error
            results.append(record)
            if exact and entry != PILOT:
                promoted.add(entry.lower())
                if args.promote and row["source_path"].startswith("nonmatching/"):
                    source_path_live = ROOT / row["source_path"]
                    destination = ROOT / "src" / source_path_live.name
                    if destination.exists():
                        raise FileExistsError(f"refusing to overwrite promoted source: {destination}")
                    promotion_moves.append((source_path_live, destination, record))
            status = "100% exact bytes" if exact else "below 100%"
            print(f"{entry} {score:.2f}% {status}")

        if args.promote:
            for source_path_live, _, _ in promotion_moves:
                if not source_path_live.is_file():
                    raise FileNotFoundError(f"source changed before promotion: {source_path_live}")
            for source_path_live, destination, record in promotion_moves:
                shutil.move(str(source_path_live), str(destination))
                record["source_path"] = f"src/{destination.name}"
            update_inventory(promoted)
        official = {
            "target_id": target_cfg["target_id"],
            "target_sha256": target_cfg["sha256"],
            "compiler": COMPILER_ID,
            "compiler_provenance": "The 59 earlier saved-object comparisons were retained; this report also includes the 20 additional drafts compiled through the local WSL native CodeWarrior-compatible driver.",
            "source_digest_scope": "source and object SHA-256 values are recorded at comparison time; per-build records pin the source SHA-256 for locally rebuilt drafts",
            "flags": COMPILER_FLAGS + " for the 48-source WSL batch; see per-record compiler_flags for scope",
            "objdiff_version": version,
            "comparisons": results,
        }
        OFFICIAL_REPORT.write_text(json.dumps(official, indent=2) + "\n", encoding="utf-8")
        print(f"Wrote {len(results)} comparison records; found {len(promoted)} non-pilot exact sources; "
              f"moved {len(promotion_moves)} in this run.")
        return 0
    except (OSError, ValueError, KeyError, TypeError, subprocess.CalledProcessError) as error:
        print(f"compare_mwcc_objects: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    raise SystemExit(main())
