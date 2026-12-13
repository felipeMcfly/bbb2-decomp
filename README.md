# Bleach: Blade Battlers 2nd decompilation

A clean-room reconstruction of Bleach: Blade Battlers 2nd's PS2 program, initially targeting `SCPS_151.19` extracted from the PT-BR ISO before the widescreen patch.

The goal is to recover readable, documented C/C++ source incrementally and verify it against the original executable. This repository does not contain game data, executables, disc images, Ghidra projects, or proprietary toolchains. Use a copy of the game you own and keep all extracted material local and untracked.

## Status

The translated-image ELF before the widescreen patch has been analyzed in Ghidra 12.1.2 with the Emotion Engine Reloaded extension. The initial Ghidra export lists 7,126 function candidates. This is only an inventory: boundaries and completeness have not been verified, and no function is confirmed as a match.

Current progress: 7,126 / 7,126 original Ghidra entries inventoried; 2 entries triaged in that register; 0 boundaries validated; 0 assigned to a Bleach module; 0 assigned to a source file; 0 byte-matched functions. A separate local queue has 310 supplementary entry leads (235 triaged, 75 awaiting review), not yet merged into the baseline. The per-address registers and Ghidra project stay local under ignored `work/`. See [docs/FUNCTION_INVENTORY.md](docs/FUNCTION_INVENTORY.md) for provenance and audit results, [docs/PROGRESS.md](docs/PROGRESS.md) for the accounting rules, and [docs/REPOSITORY_LAYOUT.md](docs/REPOSITORY_LAYOUT.md) for the planned source/config/report organization. Progress numbers are a snapshot; automated build-and-compare reporting is not in place yet.

The ELF comment points to the Metrowerks CodeWarrior PS2 compiler family, but the exact compiler build and flags still need probes. Ghidra maps all candidates into one read/write/execute ELF block; the first ELF/range audit is documented in [docs/EXECUTABLE_MAP.md](docs/EXECUTABLE_MAP.md), and code/data/module ranges still need review before candidates are assigned. The target ELF's exact retail identity also remains unverified.

## Getting started

Agents and contributors should read [AGENTS.md](AGENTS.md) before changing the repository.

Bring an extracted `SCPS_151.19` ELF from your own copy of the game. The repository does not need the ISO once you have the ELF. Validate and stage the current pre-widescreen target locally with:

```sh
python3 scripts/setup_elf.py /path/to/SCPS_151.19
```

The command checks the exact target size, SHA-256, and ELF header, then copies it to the Git-ignored `work/elf/` directory. It refuses other revisions so they cannot be mixed into this baseline. The expected fingerprint and the unverified relationship to the Japanese retail ELF are recorded in [config/target.json](config/target.json). See [docs/MATCHING_WORKFLOW.md](docs/MATCHING_WORKFLOW.md) for how input, `objdiff`, and exact-match accounting fit together.

## Next steps

Keep this checklist current as work is completed. The detailed methodology and open questions are in [docs/STARTING_PLAN.md](docs/STARTING_PLAN.md); inventory and completion definitions are in [docs/FUNCTION_INVENTORY.md](docs/FUNCTION_INVENTORY.md) and [docs/PROGRESS.md](docs/PROGRESS.md). The role-based directory plan is in [docs/REPOSITORY_LAYOUT.md](docs/REPOSITORY_LAYOUT.md).

- [x] Export the initial Ghidra function candidates to the local register. This records Ghidra's 7,126 entries; it does not confirm their boundaries or source meaning.
- [x] Re-export from the saved Ghidra project and compare it with the initial register: all 7,126 entries and their exported metadata agree; no duplicate entry addresses.
- [x] Triage the two gp-relative candidates at `0x001001E0` and `0x001001F0`. Ghidra suggests BSS accessors; both remain candidates with provisional boundaries and meaning.
- [x] Evaluate Splat's ELF import. It reads this ELF but emits one `cod` segment and treats the full load image as assembly; its automatic function count is not suitable as our register without a manual split.
- [x] Probe a candidate Metrowerks PS2 2.4 compiler executable. It reports Engineering Build 0017, but the compile attempt is blocked by FlexLM because no license is installed; this does not identify the game's exact toolchain. The proprietary candidate stays local under ignored `tools/`.
- [ ] Complete the ELF map: the first pass recorded PT_LOAD geometry and Ghidra listing coverage, but code/data, SDK/library, and embedded-module ranges remain unclassified. See [docs/EXECUTABLE_MAP.md](docs/EXECUTABLE_MAP.md).
- [ ] Review possible unrepresented code, including the 310 supplementary entry leads (235 triaged, 75 awaiting review), shorter unclassified instruction runs, and the corridor `0x001E6F68-0x001E8523`; validate boundaries and look for omitted code. The candidate audit flags 401 multi-range bodies and 341 eight-byte bodies; these are review queues, not confirmed errors. See [docs/EXECUTABLE_MAP.md](docs/EXECUTABLE_MAP.md) and [docs/FUNCTION_INVENTORY.md](docs/FUNCTION_INVENTORY.md).
- [ ] Define an auditable coverage manifest and checker. Preserve all 7,126 original entries with a disposition and evidence; assign module/source only to validated functions.
- [ ] Obtain a legally usable compiler/assembler setup and identify the exact build and flags with small compile probes.
- [ ] Set up function-level object comparison and progress reports with `objdiff`, following Sly's reporting workflow.
- [ ] Reconstruct one low-risk pilot function and verify its compiled bytes against the canonical ELF.
- [ ] Automate the full build and exact match accounting. Count a function as complete only when its bytes match; use the linked ELF comparison as the final build check.

The Sly 2 references are methodological: this repository adopts the separation between candidate inventory, source drafts, per-function comparison, and full-image verification. Sly-specific compiler settings, symbols, game maps, and directory contents are not assumed to apply here.

Update this checklist and the progress report as each item is completed; do not mark candidate functions confirmed based only on the Ghidra export.

## References

- [Sly 2 matching decompilation](https://github.com/OpenThievius/sly2-decomp)  -  workflow and repository organization reference; no game-specific source is copied.
- [decomp-kit](https://github.com/kira-502/decomp-kit)  -  candidate PS1/PS2 analysis and matching tools.
- [Ghidra Emotion Engine Reloaded](https://github.com/chaoticgd/ghidra-emotionengine-reloaded)  -  PS2 processor support for Ghidra.

See [docs/STARTING_PLAN.md](docs/STARTING_PLAN.md) for the work plan.
