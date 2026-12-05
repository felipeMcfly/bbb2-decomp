# Matching and progress workflow

## Target input

The working input is the extracted EE ELF, not the ISO. `python3 scripts/setup_elf.py <path-to-elf>` validates the exact baseline in `config/target.json` and stages it under ignored `work/elf/`. A user needs a legally obtained copy of the game to extract that ELF if they do not already have it. Keep the ISO and ELF local.

The current target is `SCPS_151.19` from the PT-BR image before the widescreen patch. Its identity relative to the Japanese retail executable is not verified. A different revision must have its own explicit fingerprint and mapping; never replace the current working ELF silently.

The public reconstruction workflow is ELF-based: the extracted ELF is the byte reference and build target. The ISO is only needed by someone who must extract that ELF or inspect disc assets; it is not a required input to compile and compare the program once the matching ELF is available.

Splat supports PS2 ELF input and can seed a split configuration from an ELF. This target has no useful `.text`/`.data` section split, so any generated segmentation must be checked against the loadable bytes and Ghidra analysis before we trust it. `objdiff` supports MIPS/PS2 object files; we will use it for object-level differences and reports after the build units and toolchain are defined.

Initial Splat evaluation (version 0.50.1) confirmed this limitation: `create_config` emitted a single `cod` segment, `bss_size: 0`, and guessed `EEGCC`, even though the ELF `.comment` says MW MIPS C Compiler 2.4.1.01. Running `splat split` on that config treated the entire load image as code and emitted 11,502 `nonmatching` declarations and 9,387 labels. Do not use that auto-generated assembly or count as the candidate manifest. The local generated config, ROM, and assembly stay under `work/splat/`; use the Ghidra register as the candidate source while manually supplying a correct code/data/BSS split.

To reproduce the Splat seed on Linux/WSL, install `binutils-mipsel-linux-gnu`, create a virtual environment under ignored `tools/`, and install the pinned dependency with `pip install -r requirements-analysis.txt`. From `work/splat/`, run `python3 -m splat create_config ../elf/SCPS_151.19 --objcopy mipsel-linux-gnu-objcopy`, then `python3 -m splat split <generated-config.yaml>`. Review the generated platform/compiler/segment settings before using them.

## Function match and progress

Follow Sly's separation between per-function work, build verification, and progress reporting:

1. Keep one manifest row per candidate address, with module, source path, review state, and evidence. Reconcile every new Ghidra export by address so notes and classifications survive re-exports.
2. Compile a function or translation unit with the measured Bleach toolchain and link it at the original address with the needed context.
3. Use `objdiff` to compare expected and current objects per function and produce a machine-readable report. Generate progress from that report, not from manually toggled `matched` flags. A fuzzy similarity score is useful for finding the next edit but never counts as complete.
4. Confirm the aggregate build against the canonical ELF byte for byte. A function counts as matched only when its exact bytes match; the full linked image check catches layout, relocation, and unaccounted-byte errors.

Keep the per-function comparison report separate from the full-image comparison. Record the target ELF fingerprint, build/toolchain fingerprint, function address and validated byte range with each result. A function report is invalidated when any of those inputs or the source changes. Never infer a match from a similarity percentage, a hand-edited status cell, or a successful build alone.

Sly's current project uses `objdiff` reports as input to ByteMatch, while its per-file check compiles a source and checks the corresponding retail bytes. Its overall build reconstructs the executable and checks byte equality. These are related checks with distinct roles, not a claim that installing `objdiff` alone proves a match. See the [Sly 2 README](https://github.com/OpenThievius/sly2-decomp), [source/matching notes](https://github.com/OpenThievius/sly2-decomp/blob/main/src/README.md), [objdiff](https://github.com/encounter/objdiff), and [Splat](https://github.com/ethteck/splat).

## Bleach-specific prerequisite

The exact Metrowerks compiler, assembler, and flags are not known yet. Do not count `objdiff` output as authoritative until the expected object baseline, function boundaries, and linker context have been validated for Bleach. First identify the toolchain with small probes, then implement the per-function build and report generation. The current script in `scripts/function_progress.py` only summarizes the candidate register; it is not the final match report. Follow [REPOSITORY_LAYOUT.md](REPOSITORY_LAYOUT.md) for the planned separation between confirmed source and nonmatching drafts.

`decomp-kit` documents a matrix of EE-GCC and Metrowerks builds and a compiler-probe workflow. We can use that matrix as research input, but keep this repository's public entry point ELF-based and use no Sly- or other game-specific function maps. See the [decomp-kit README](https://github.com/kira-502/decomp-kit).
