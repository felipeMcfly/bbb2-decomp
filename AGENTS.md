# Instructions for agents

These instructions apply to people and AI agents working in this repository. Read this file and [README.md](README.md), then the relevant docs under `docs/` before changing project files. For inventory work read [FUNCTION_INVENTORY.md](docs/FUNCTION_INVENTORY.md) and [PROGRESS.md](docs/PROGRESS.md); for build or matching work also read [MATCHING_WORKFLOW.md](docs/MATCHING_WORKFLOW.md) and [STARTING_PLAN.md](docs/STARTING_PLAN.md).

## Project and current stage

This repository is a clean-room, byte-matching decompilation effort for Bleach: Blade Battlers 2nd. The current comparison target is the `SCPS_151.19` ELF extracted from the PT-BR image before the widescreen patch. Its relationship to the Japanese retail executable is unverified. The local Ghidra export reports 7,126 candidate entries; this is an inventory, not 7,126 confirmed functions.

The project has not yet established Bleach's exact compiler, assembler, flags, function boundaries, link context, or a reproducible matching build. Do not claim that a function matches, or that a progress total is byte-accurate, until a validated comparison process supports the claim. `objdiff` and the Sly 2 workflow are references for planned tooling, not evidence by themselves. See [MATCHING_WORKFLOW.md](docs/MATCHING_WORKFLOW.md).

## Evidence and inventory rules

- Keep every original Ghidra entry traceable during re-exports. Reconcile by address and preserve review notes; flag added, removed, renamed, or changed-body entries for review instead of silently replacing records.
- An entry stays a candidate until its function status and boundaries have evidence. Ghidra's generated names and reported body sizes are analysis metadata, not recovered names or validated byte ranges.
- If review identifies a thunk, fragment, alias, data label, or non-function, preserve the entry and record the disposition and evidence. Do not delete it to make the function count look cleaner.
- Keep triage, boundary validation, module mapping, source mapping, draft availability, exact per-function matches, and full-image verification as separate measures. Always show counts and denominators; do not compress them into one unsupported completion percentage.
- A readable reconstruction or compiling draft describes progress, not a match. Similarity scores are diagnostic. A function is complete only when its validated byte range matches the canonical target in a machine-generated report from the measured Bleach build.
- The full rebuilt ELF must also compare byte for byte with the canonical ELF before calling the build verified. This is a build-level check and does not replace per-function accounting.
- Record evidence for recovered names, types, fields, module boundaries, and exclusions. Mark uncertain interpretations as provisional and describe what evidence would resolve them.

## Target and local files

- Use the fingerprint in `config/target.json` to identify the current target. Stage an ELF with `python3 scripts/setup_elf.py <path-to-ELF>`; the command rejects a different size, hash, or ELF header.
- The public build workflow should start from the extracted ELF. A disc image is only needed to extract that ELF or inspect disc data; it is not required once the canonical ELF is available.
- Keep ISOs, extracted executables, Ghidra projects, raw disassembly, memory dumps, compiler binaries, build outputs, and other game-derived artifacts out of Git. They belong in ignored local directories such as `work/` and `tools/` as appropriate.
- Do not weaken `.gitignore` to admit proprietary or game-derived artifacts. Do not print large dumps or sensitive local paths into tracked docs when aggregate facts will do.
- The native recomp is a local runtime/reference tool. Its generated C++ is not recovered Bleach source and must not be presented as proof of matching.

## Clean-room and reference rules

- Use the Sly 2 project for process and organization ideas only. Do not copy its code, names, maps, types, offsets, assets, compiler settings, or game-specific findings into this repository.
- Do not copy code, data, generated decompiler output, or symbols from the Bleach native recomp or any other game-specific implementation. Derive source from the target executable and appropriately licensed, public hardware/tool documentation. If source provenance is unclear, leave it out and document the uncertainty.
- Do not assume the compiler or flags from another PS2 project apply here. Treat compiler comments, Splat guesses, and tool defaults as leads to verify with Bleach-specific probes.
- Do not bulk-decompile or assign all candidates to modules before image ranges and function boundaries have been reviewed. Use small, reversible studies and preserve the candidate register.

## Mandatory ELF validation for screens, transitions, and lists

- Before implementing or changing any screen, transition, or list structure, inspect the original path in the local `work/elf/SCPS_151.19` identified by `config/target.json`. Record its branch conditions, callback destinations, and the offsets, operand widths, record sizes, and list strides used by the EE. EE addresses occupy 32-bit fields. Check these layouts in Win64 with `sizeof` and `offsetof` assertions where applicable.
- Validate the running port with controlled runs from the same starting state, one without input and one with the real button event. Record which EE event was delivered, which callback and transition were executed, and what appeared on screen. For list changes, also verify the affected links or elements along both paths. For a selection screen, verify that its options are visible and that navigation and confirmation work through the game input path.
- Base the implementation on the verified ELF behavior. Keep diagnostic experiments separate from the delivered fix. A forced transition, a provisional adjustment, or an assumed path cannot satisfy this validation. Record missing evidence and leave the affected behavior open until it is verified. See [CALLGRAPH_ENTRY.md](docs/CALLGRAPH_ENTRY.md#validação-obrigatória-contra-o-elf).

## Source and matching workflow

- Keep confirmed source, when the matching pipeline is ready, separate from best-effort drafts. The intended roles are documented in [REPOSITORY_LAYOUT.md](docs/REPOSITORY_LAYOUT.md); planned folders do not mean the build system already exists.
- Do not add hand-written match flags or mark records complete manually. Future completion status must come from an importer or report generated from the validated comparison pipeline.
- Do not add inline assembly, compiler barriers, register constraints, unusual volatile accesses, or synthetic locals just to steer code generation without first documenting the target evidence and establishing a project rule. No general exception policy has been established for Bleach yet.
- Keep each experiment tied to a target fingerprint, toolchain/build fingerprint, function address, validated byte range, and source revision so stale results cannot be mistaken for current progress.
- When a probe or source draft does not match, record what was compared and what remains different. Do not describe an unverified semantic reconstruction as byte-equivalent.

## Collaboration and repository care

- Preserve existing user changes. Inspect `git status` and the relevant diff before editing; do not overwrite unrelated work.
- Do not delete or reset files you did not create. Do not run destructive cleanup or replace the local target without an explicit request.
- Do not commit, push, publish, or send messages to others unless the user explicitly asks.
- Keep documentation in sync when a workflow, schema, target identity, or progress definition changes. Distinguish established facts, provisional findings, and planned work.
- Do not claim a test, build, or byte comparison was run unless it was actually run; report the command and the result accurately.

## Current documentation entry points

- [README.md](README.md): target, status, setup, next steps.
- [STARTING_PLAN.md](docs/STARTING_PLAN.md): milestones and open questions.
- [EXECUTABLE_MAP.md](docs/EXECUTABLE_MAP.md): ELF segment geometry and the provisional Ghidra range audit, including possible unrepresented code.
- [FUNCTION_INVENTORY.md](docs/FUNCTION_INVENTORY.md): candidate provenance and schema.
- [PROGRESS.md](docs/PROGRESS.md): separate coverage and completion measures.
- [MATCHING_WORKFLOW.md](docs/MATCHING_WORKFLOW.md): ELF, `objdiff`, and full-image comparison roles.
- [REPOSITORY_LAYOUT.md](docs/REPOSITORY_LAYOUT.md): current and planned directory roles.
