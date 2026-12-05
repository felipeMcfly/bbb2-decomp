#!/usr/bin/env python3
"""Validate and stage the local ELF input for this decompilation target."""

import argparse
import hashlib
import json
import shutil
import struct
import sys
from pathlib import Path


ROOT = Path(__file__).resolve().parents[1]
TARGET_CONFIG = ROOT / "config" / "target.json"
WORK_ELF = ROOT / "work" / "elf"


def sha256(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(chunk)
    return digest.hexdigest()


def read_elf_header(path: Path) -> dict[str, int]:
    with path.open("rb") as stream:
        header = stream.read(52)
    if len(header) < 52 or header[:4] != b"\x7fELF":
        raise ValueError("input is not a complete ELF32 header")
    if header[4] != 1 or header[5] != 1:
        raise ValueError("expected a 32-bit little-endian ELF")
    return {
        "class": header[4],
        "data": header[5],
        "type": struct.unpack_from("<H", header, 16)[0],
        "machine": struct.unpack_from("<H", header, 18)[0],
        "entry": struct.unpack_from("<I", header, 24)[0],
    }


def main() -> int:
    parser = argparse.ArgumentParser(
        description="Validate the canonical Bleach ELF and copy it to ignored work/elf/."
    )
    parser.add_argument("elf", type=Path, help="path to your extracted SCPS_151.19 ELF")
    args = parser.parse_args()
    source = args.elf.expanduser().resolve()

    try:
        config = json.loads(TARGET_CONFIG.read_text(encoding="utf-8"))
        if not source.is_file():
            raise ValueError(f"ELF not found: {source}")
        actual_size = source.stat().st_size
        actual_sha = sha256(source)
        actual_header = read_elf_header(source)
        expected_header = config["elf"]
        if actual_size != config["size_bytes"]:
            raise ValueError(f"size mismatch: expected {config['size_bytes']}, got {actual_size}")
        if actual_sha.lower() != config["sha256"].lower():
            raise ValueError(f"SHA-256 mismatch: expected {config['sha256']}, got {actual_sha}")
        if actual_header != expected_header:
            raise ValueError(f"ELF header mismatch: expected {expected_header}, got {actual_header}")

        destination = WORK_ELF / config["filename"]
        WORK_ELF.mkdir(parents=True, exist_ok=True)
        if destination.exists():
            if destination.resolve() == source or sha256(destination) == config["sha256"]:
                print(f"Target already staged and verified: {destination}")
                return 0
            raise ValueError(
                f"refusing to overwrite a different local target at {destination}; "
                "move it aside before staging this ELF"
            )
        shutil.copy2(source, destination)
        print(f"Validated {config['target_id']} ({actual_size} bytes, SHA-256 {actual_sha})")
        print(f"Staged local ELF: {destination}")
        print(f"Identity note: {config['identity_note']}")
        return 0
    except (OSError, ValueError, KeyError, json.JSONDecodeError) as error:
        print(f"setup_elf: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    raise SystemExit(main())
