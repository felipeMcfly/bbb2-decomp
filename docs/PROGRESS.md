# Function mapping and completion

## Current register

The local register is `work/function_inventory.tsv`; its provenance and target executable identity are documented in [FUNCTION_INVENTORY.md](FUNCTION_INVENTORY.md). An inventory row means only that Ghidra reported an entry point.

Current project-level progress:

| Measure | Count |
| --- | ---: |
| Entries inventoried | 7,126 / 7,126 |
| Ghidra register candidates triaged (boundaries still provisional) | 2 / 7,126 |
| Boundaries validated | 0 / 7,126 |
| Assigned to a Bleach module | 0 / 7,126 |
| Assigned to a source file | 0 / 7,126 |
| Byte-matched complete | 0 / 7,126 |
| Supplementary entry leads outside original export | 306 (not in denominator) |
| Supplementary leads triaged / awaiting review | 111 / 195 |

All 7,126 entries remain candidates. A function counts as complete only from an exact per-function match report produced by the measured Bleach build; this script cannot mark a function matched. No function is currently complete.

The supplementary leads are a local review queue for instruction runs outside the original Ghidra function-body union. They remain candidates and are excluded from the 7,126-entry baseline until an auditable reconciliation adds them.

Run `python3 scripts/function_progress.py --write` from the repository root to validate the local register and regenerate this summary. The raw per-address register stays under ignored `work/`; the summary contains aggregate counts only.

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

The exact-match importer is not implemented. This report intentionally shows zero matches rather than inferring them from source presence, a fuzzy score, or a successful compile.

## Workflow adapted from Sly 2

Sly 2 keeps a function manifest with address, name, size, and source file; groups functions into modules; keeps the best compiling source for unmatched functions; and reports functions as matched only when the linked result reproduces retail bytes. Its README describes a Sly 1 code matcher as one input to module/name recovery. That matcher and its recovered mappings are game-specific, so they are not imported here.

For Bleach, use the same separation of concerns; see [MATCHING_WORKFLOW.md](MATCHING_WORKFLOW.md) for the planned `objdiff` and exact-build roles:

1. **Inventory:** Ghidra entry and provisional body size, kept locally.
2. **Mapping:** assign a Bleach module and source file only after evidence from references, executable layout, behavior, or verified name recovery. Record evidence for each assignment.
3. **Draft:** keep readable but unproven reconstructions separate from matched code.
4. **Complete:** count a function only after compiling with the identified toolchain and checking byte equality against the canonical ELF.

The initial mapping pass must first validate Ghidra boundaries and partition the EE image into code, data, SDK/library, and game-specific ranges. Then map call-graph clusters and callers/callees to provisional modules. Small routines at `0x001001E0` and `0x001001F0` have been triaged as gp-relative accessors based on their instructions, decompiler output, and incoming references; their boundaries and source meaning remain provisional. See [FUNCTION_INVENTORY.md](FUNCTION_INVENTORY.md).

Reference workflow: [Sly 2 README](https://github.com/OpenThievius/sly2-decomp), [Sly 2 source layout and manifest](https://github.com/OpenThievius/sly2-decomp/blob/main/src/README.md).
