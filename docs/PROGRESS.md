# Function mapping and completion

## Current register

The local register is `work/function_inventory.tsv`; its provenance and target executable identity are documented in [FUNCTION_INVENTORY.md](FUNCTION_INVENTORY.md). An inventory row means only that Ghidra reported an entry point.

Current project-level progress:

| Measure | Count |
| --- | ---: |
| Entries inventoried | 7,126 / 7,126 |
| Ghidra register candidates triaged (boundaries still provisional) | 1,226 / 7,126 |
| Boundaries validated | 928 / 7,126 |
| Excluded from game scanning as SDK, runtime or middleware | 320 / 7,126 |
| Assigned to a Bleach module | 292 / 7,126 |
| Assigned to a source file | 3,475 / 7,126 |
| decomp.me 100% results reported by contributors | 1 / 7,126 |
| Byte matches verified in compiled objects | 796 / 7,126 |
| Exact local CodeWarrior-compatible object matches | 796 / 2,869 |
| Byte matches verified in isolated linked ELF pilots | 796 / 7,126 |
| Byte matches verified in the linked game build | 0 / 7,126 |
| Function source files in `src/` and `nonmatching/` | 3,475 |
| Readable C++ drafts in `nonmatching/` (not a match count) | 2,679 |
| Drafts with local PS2DEV/objdiff verification reports | 2,679 / 2,679 |
| Supplementary entry leads outside original export | 395 (not in denominator) |
| Supplementary leads triaged / boundary-validated / awaiting review | 298 / 97 / 0 |

The 7,126 entries remain in the original candidate register. Compiled-object and isolated-link counts require exact bytes from the canonical ELF. Game-build completion requires a comparison from the linked game executable.

Compiled-object totals combine validated contributor objects, exact locally linked drafts, and exact saved CodeWarrior-compatible objects. The local object importer rechecks target/source/object/comparison-input fingerprints and, when present, the isolated linked ELF bytes. Isolated-link totals include only independently checked links; full-game verification remains a separate measure.

The supplementary leads are a local review queue for instruction runs outside the original Ghidra function-body union. They remain candidates and are excluded from the 7,126-entry baseline until an auditable reconciliation adds them.

Run `python3 scripts/function_progress.py --write` from the repository root to validate the local register and regenerate this summary. The raw per-address register stays under ignored `work/`; the summary contains aggregate counts only.

## Game and library coverage

| Inventory group | Entries | With source | Without source | Verified exact matches |
| --- | ---: | ---: | ---: | ---: |
| Game candidates after library exclusions | 6,806 | 3,468 (50.96%) | 3,338 | 795 (11.68%) |
| Game candidates without Ghidra thunks | 6,774 | 3,468 (51.20%) | 3,306 | 795 (11.74%) |
| Boundary-validated game functions without Ghidra thunks | 842 | 829 (98.46%) | 13 | 618 (73.40%) |
| Sony SDK | 222 | 4 (1.80%) | 218 | 1 (0.45%) |
| Runtime | 21 | 0 (0.00%) | 21 | 0 (0.00%) |
| Middleware | 77 | 3 (3.90%) | 74 | 0 (0.00%) |

The game rows use the original inventory after removing entries tagged SDK, runtime, or middleware. The boundary-validated row counts entries whose function boundaries have been reviewed. Unassigned entries still await ownership evidence. Supplementary leads remain outside the original inventory.

Source coverage requires a mapped file on disk. Exact percentages use verified object matches divided by the entries in each group. A source draft contributes only to source coverage.

## Bleach modules

| Module | Entries assigned | In `src/` |
| --- | ---: | ---: |
| `battle` | 99 / 7,126 | 99 |
| `character` | 150 / 7,126 | 149 |
| `ui` | 39 / 7,126 | 39 |
| `sound` | 0 / 7,126 | 0 |
| `system` | 4 / 7,126 | 4 |

Of 796 promoted sources, 291 have a game module, 504 await ownership evidence, and 1 belong to SDK, runtime, or middleware.

See the [inventory evidence](FUNCTION_INVENTORY.md#module-mapping-of-verified-sources) for the basis of module assignments.

## Native PC source layout

| Folder under `src/modules/` | Source views | In native archive | Pending EE ABI |
| --- | ---: | ---: | ---: |
| `battle` | 99 | 99 | 0 |
| `character` | 152 | 152 | 0 |
| `ui` | 39 | 39 | 0 |
| `sound` | 0 | 0 | 0 |
| `system` | 4 | 4 | 0 |
| `system/platform` | 7 | 7 | 0 |
| `system/unassigned` | 3,174 | 3,174 | 0 |

The layout indexes 3,475 canonical sources. The platform folder holds reviewed SDK or middleware references. The unassigned folder holds sources with open ownership. Native archive membership tracks the build selection. See [PC porting](PC_PORT.md#native-module-library).

Large-candidate PC triage covers 142 entries. 6 are queued for runtime/HAL review and 136 for engine review. See [per-entry evidence](PC_PORT.md#unsourced-candidates-over-326-instruction-words).

## Accounting rules

These are separate coverage measures, not one blended completion percentage:

1. **Inventory coverage:** exported entries reconciled against the baseline, including unresolved entries.
2. **Review coverage:** entries inspected with an evidence note and disposition; triage is provisional.
3. **Boundary coverage:** candidate functions with validated start/end ranges and overlap or fragment relationships.
4. **Mapping coverage:** validated functions assigned to a Bleach module and, separately, a source file.
5. **Draft coverage:** readable drafts and drafts compiling under the selected toolchain; neither implies a match.
6. **Exact function matches:** complete validated byte ranges matching the target in a machine-generated comparison.
7. **Full-image verification:** linked reconstruction compared byte for byte with the canonical ELF.

Always report numerators, denominators, target fingerprint, and evidence source. Preserve every original entry in the reconciled register; classify exclusions with evidence instead of deleting them. The original-entry denominator and validated-function denominator must remain distinguishable.

Contributor results are recorded in [decompme_results.json](../config/decompme_results.json). Local CodeWarrior-compatible object results are recorded in [mwcc_object_matches.json](../config/mwcc_object_matches.json) and revalidated against source/object hashes, the reviewed function range, and canonical ELF bytes.

## Workflow adapted from Sly 2

Sly 2 keeps a function manifest with address, name, size, and source file; groups functions into modules; keeps the best compiling source for unmatched functions; and reports functions as matched only when the linked result reproduces retail bytes. Its README describes a Sly 1 code matcher as one input to module/name recovery. That matcher and its recovered mappings are game-specific, so they are not imported here.

The [matching workflow](MATCHING_WORKFLOW.md) describes the objdiff pilot and the exact-link checks required for progress.

1. **Inventory:** Ghidra entry and provisional body size, kept locally.
2. **Mapping:** assign a Bleach module and source file only after evidence from references, executable layout, behavior, or verified name recovery. Record evidence for each assignment.
3. **Draft:** keep readable but unproven reconstructions separate from matched code.
4. **Complete:** count a function only after compiling with the identified toolchain and checking byte equality against the canonical ELF.

The initial mapping pass must first validate Ghidra boundaries and partition the EE image into code, data, SDK/library, and game-specific ranges. Then map call-graph clusters and callers/callees to provisional modules. The GP-relative leaves at `0x001001E0` and `0x001001F0` have validated eight-byte extents. The C declarations and link context still require evidence. See [FUNCTION_INVENTORY.md](FUNCTION_INVENTORY.md).

Reference workflow: [Sly 2 README](https://github.com/OpenThievius/sly2-decomp), [Sly 2 source layout and manifest](https://github.com/OpenThievius/sly2-decomp/blob/main/src/README.md).
