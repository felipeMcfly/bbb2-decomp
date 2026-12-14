# Repository layout

This is the Bleach project's role-based layout, adapted from the Sly 2 decompilation workflow. It describes what belongs in each area and which parts are planned; it does not claim that a compiler, linker, or matching build already exists.

## Tracked project files

| Path | Role | State |
| --- | --- | --- |
| `README.md` | Project overview, target input, current counts, and next steps | In use |
| `docs/` | Method, provenance, decisions, executable map, and human-readable progress rules | In use |
| `config/` | Small, reviewable target and build metadata; future symbol/layout manifests | `target.json` in use; local coverage manifest is generated under ignored `work/` |
| `scripts/` | Reproducible analysis and project maintenance tools | ELF staging, candidate-register reporting, coverage-manifest checking, PS2DEV leaf builds, and saved-object comparison/import exist |
| `src/` | Recovered C/C++ used for matching probes and future builds | The selector pilot and ten leaf functions have exact object-byte evidence; per-address records are in `config/mwcc_object_matches.json` |
| `include/` | Shared declarations for address-documented globals, MMIO registers, and recovered object layouts | In use by short leaf drafts; offsets remain provisional |
| `nonmatching/` | Best readable/compiling drafts that have not passed the measured exact-match workflow | In use; keep drafts distinct from confirmed matches |
| `progress/` | Generated, reviewable comparison reports and aggregate progress, if the eventual tooling supports them | Planned; do not hand-edit generated match results |
| `tools/` | Tool bootstrap metadata or wrappers that can be tracked; locally installed proprietary tools are excluded | Local tool directory is ignored |

## Local-only analysis and build data

`work/` is ignored and is the home for the ELF, Ghidra project and exports, raw disassembly, scratch builds, temporary Splat output, object files, and per-address working notes. Do not commit game-derived bytes, extracted executables, proprietary compiler files, or raw analysis databases. The tracked docs should record provenance, schemas, aggregate counts, and conclusions without embedding those materials.

## Function state boundaries

- **Candidate register:** records Ghidra's reported entries and review evidence. An entry is not automatically a real function.
- **Source draft:** readable or compiling C/C++ under `nonmatching/`; it is not a match.
- **Per-function result:** a machine-generated comparison against the exact target bytes after Bleach's boundaries, toolchain, and link context are validated.
- **Full-image result:** rebuilt ELF compared byte for byte with the canonical input. This is the final consistency gate; it catches gaps outside the currently mapped functions too.

The same address should have one canonical record. Re-exports are reconciled by address, preserving notes and mappings; changed or removed entries are reported for review rather than silently replacing the register. See [FUNCTION_INVENTORY.md](FUNCTION_INVENTORY.md), [PROGRESS.md](PROGRESS.md), and [MATCHING_WORKFLOW.md](MATCHING_WORKFLOW.md).

## Why this is not a copy of Sly's tree

Sly's `src/`, `nonmatching/`, config manifests, and generated progress reports are useful role models. Its compiler configuration, symbols, recovered mappings, platform-specific files, game assets, and module naming are specific to Sly 2 and are not imported. Bleach's layout will grow only when the corresponding build or analysis step is ready to use it.
