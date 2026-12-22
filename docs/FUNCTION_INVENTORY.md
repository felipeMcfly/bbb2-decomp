# Ghidra function candidate register

`work/function_inventory.tsv` is the local, machine-generated register of the 7,126 function entries reported by Ghidra for the translated-image EE ELF `SCPS_151.19` before the widescreen patch. It is intentionally ignored by Git along with the ELF and Ghidra project. This document records its provenance and schema without publishing game-derived analysis data.

Every row has status `candidate` for source matching. See [PROGRESS.md](PROGRESS.md) for current boundary, match and module totals. The generated local object report is imported and revalidated by `scripts/function_progress.py`; per-entry matching status in the original Ghidra register remains a separate future schema change. The inventory includes Ghidra thunks and generated `FUN_*` labels; names are analysis labels, not recovered names. Keep all baseline entries accounted for even when review later classifies an entry as a thunk, data label, fragment, alias, or false function. Record that disposition and its evidence; do not delete it or inflate the confirmed-function denominator without an auditable reconciliation.

## Fields

- `entry`: function entry address in the analyzed ELF.
- `name`: name assigned by Ghidra at export time.
- `body_bytes`: number of addresses in Ghidra's function body (not necessarily a verified byte length).
- `thunk`: whether Ghidra marked the function as a thunk.
- `status`: source/matching state; currently `candidate` for every row.
- `review_state` accepts `unreviewed`, `triaged_candidate`, and `boundary_validated`. The progress reader normalizes legacy `triaged` to `triaged_candidate`. Reviewed entries carry an evidence note.
- `validated_end_inclusive` records the last byte for validated contiguous bodies. Their start is the original entry address.
- `module` records the functional module supported by the inspected calls or data. SDK, runtime, and middleware exclusions use their own prefixes.
- `source_file` records the project-relative path when a source mapping is recorded.
- `review_note`: brief evidence and open questions for manually inspected entries.
- `pc_module`, `pc_source`, `pc_build_state` and `pc_module_evidence` record the generated native source view, its placement evidence, and its current CMake selection. The matching workflow uses the canonical `source_file` and the reviewed EE `module`.
- The local instruction lifter writes `auto_lifted` in `pc_build_state` and its generated C++ path in `pc_source`. The matching fields retain their prior evidence. [PC instruction fallback](PC_PORT.md#local-instruction-fallback)
- `pc_large_disposition` and `pc_large_evidence` record the provisional native port triage of unsourced large candidates. Review counts, boundary status and exclusions continue to follow the EE evidence fields.

The generated local `work/coverage_manifest.tsv` provides one row for every original entry. It carries the target fingerprint, original Ghidra metadata, review state, conservative disposition, evidence, boundary state, source mapping, and match state. Rows with validated contiguous bodies carry their recorded extent and a `code` disposition. The script copies reviewed evidence and boundary fields from the register. Exact match status remains unmeasured.

Regenerate it with `scripts/coverage_manifest.ps1 -WriteManifest` and validate it with `scripts/coverage_manifest.ps1 -Check`. The checker verifies exact address-set equality, uniqueness, preserved Ghidra fields, target fingerprint, nonempty evidence, agreement with recorded validated boundaries, and unmeasured match status. Ghidra's body size remains source metadata, not a verified byte range.

## Module mapping of verified sources

The local inventory records per-entry evidence for the functional modules. Character callbacks lead to the named character table at `0x00325960`. Battle session and arena code use the stage descriptor table, battle dispatcher, or shared battle records. UI mappings follow the 2D render setup and registered callbacks. System mappings follow boot or shared buffer handling. These labels describe recovered ownership. Original archive and translation-unit names remain open.

The Ghidra listing and cross-reference exports are local under `work/`. The 2026-12-16 review checked all promoted sources and assigned modules using references to established state, shared layouts, registered callbacks, and calls within known game paths. The review leaves entries open when those references do not establish ownership. The BGM loader has a diagnostic reference in the ELF, but no promoted source has a supported sound assignment in this pass. The SDK libgraph entry remains in the SDK count. Per-entry decisions are in the local `work/continuation_module_review.tsv`. [Progress totals](PROGRESS.md)

The continuation promoted `0x002248C0` to [src/func_002248C0.cpp](../src/func_002248C0.cpp) and assigned it to `character`. It initializes model state via `0x0016F170` and `0x00149DF0` and registers the character cleanup callback `0x00224370`. A read-only Ghidra audit confirmed the 60-instruction body ending at `0x002249AF`, including the return delay slot. The isolated link matches all 240 bytes of the canonical ELF.

## Provenance and regeneration

The export script is [ExportFunctions.java](../scripts/ExportFunctions.java). Run it as a Ghidra script against the same analyzed program and write a fresh raw export under `work/`. Reconcile it with `work/function_inventory.tsv` by entry address, preserving manual review notes and mapping fields; do not overwrite those annotations with the export defaults. Record the ELF revision and SHA-256 alongside any regenerated register; do not mix exports from different ELF revisions.

Baseline from `docs/STARTING_PLAN.md`: target ELF size 2,361,392 bytes and SHA-256 `0A298F2D051B74B79A6B03632299EF2244604203340A5ADE45FE4D27044F985A`; Ghidra 12.1.2 with language `r5900:LE:32:default:default`. The starting export contained 7,126 entries: 7,094 non-thunks and 32 thunks. This is an inventory snapshot, not evidence that all boundaries are valid.

## Re-export and structural audit

On 2026-12-04, the saved Ghidra project was reopened headlessly with `-noanalysis` and the function list was exported again. The fresh four-column export is kept locally at `work/function_inventory_reexport.tsv`; SHA-256: `D31494C6C73E2C533D5F31BE311B5C96B5CE39B84B7DDA86EB5B8E52882090C5`. Its 7,126 entries match the tracked-work register by address, name, body size, and thunk flag. Both lists have zero duplicate entry addresses.

The Ghidra audit script [ExportFunctionAudit.java](../scripts/ExportFunctionAudit.java) wrote `work/function_audit.tsv` (SHA-256 `EF7CF3B9C166AF9D3915E89D6DB815EF6C209436D88554D64FBE1E165B73DCA0`). Basic structural checks found zero entries without an instruction at the entry, outside executable blocks, without decoded instructions, smaller than 8 bytes, or with a body size not divisible by 4. There are 401 entries whose body spans multiple address ranges and 341 with an 8-byte body. These are review queues, not confirmed errors or valid source functions. Manual boundary review and checking for missed code remain open.

The memory map from [ExportProgramMap.java](../scripts/ExportProgramMap.java) is in `work/program_map.tsv`. All 7,126 entries lie in Ghidra's single initialized block `SECTION4`, marked read/write/execute. The ELF has no useful `.text`/`.data` section split, so the zero count of entries outside executable blocks does **not** establish that all entries are code. See the executable layout notes in [STARTING_PLAN.md](STARTING_PLAN.md).

A separate listing audit is documented in [EXECUTABLE_MAP.md](EXECUTABLE_MAP.md). It found a corridor from `0x001E6F68` to `0x001E8523` with several large runs of decoded instructions outside all candidate bodies, while the current register jumps from `0x001E66A0` to `0x001E8530`. This is strong evidence of unrepresented code or a boundary problem, not a confirmed function list. Preserve the 7,126-entry baseline while the corridor and candidate boundaries are reviewed.

The latest local structural pass selected 742 unique entries in the 401 multi-range and 341 eight-byte queues. It recorded instruction-level delay slots, control flow, RA use, candidate frame metadata, and references. Ghidra's stored stack-frame metadata is zero for all 742, so frame evidence comes from disassembly (for example stack-pointer adjustments and RA saves/restores), not that metadata field. See `work/review_notes.md` for unresolved outliers; all candidate boundaries remain provisional.

Before the SDK survey, the local supplement `work/provisional_function_entries.tsv` tracked 311 triaged leads outside the 7,126-row original export. One hundred forty-four leads have received detailed manual review of frame/return shape, references, stubs, or branch sites. The non-pointer lead `0x00163CF0-0x00164077` contains 226 contiguous instructions with a stack frame, return delay slot, internal branches, and computed-jump dispatch referencing a table at `0x0033CF60-0x0033CF84`; it has one outside PARAM reference at `0x00163CE4`. The non-pointer body `0x00165F60-0x0016646F` contains 324 contiguous instructions with a complete stack-frame return sequence and eight outside unconditional jumps entering its first instruction; several are tail transfers from callers that restore their own frames and set `a1`. Both extents remain provisional. The shared bodies `0x00269BD0-0x00269E57` and `0x00183620-0x00183A5B` contain 162 and 271 contiguous instructions, respectively, complete stack-frame return sequences, ten outside unconditional jumps entering each first instruction, and internal direct branches. The latter also uses computed-jump dispatch with table references around `0x0033D0F0-0x0033D128`. Both extents remain provisional. The shared body `0x001E2CE0-0x001E317B` contains 295 contiguous instructions, has a complete stack-frame return sequence, and receives nine outside unconditional jumps at its first instruction; observed direct branch targets remain internal. Its extent remains provisional. The shared bodies `0x0019A230-0x0019A3FF` and `0x001A1830-0x001A1B9F` contain 116 and 220 contiguous instructions, respectively, with complete stack-frame return sequences and seven and six external unconditional jumps entering their first instructions. Their observed direct branch targets remain internal and their extents provisional. The shared bodies `0x00179DD0-0x0017A073` and `0x001A1FA0-0x001A232F` contain 169 and 228 contiguous instructions, respectively, with complete stack-frame return sequences and four external unconditional jumps entering each first instruction; their observed direct branch targets remain internal and their extents provisional. The shared body `0x00214420-0x002145FF` contains 120 contiguous instructions, a complete stack-frame return sequence, and four external unconditional jumps at its first instruction; its observed direct branch targets remain internal and its extent provisional. The shared bodies `0x001ED270-0x001ED6CB` and `0x00280400-0x002804E3` contain 279 and 57 contiguous instructions, respectively, with complete stack-frame return sequences, four and three external unconditional jumps entering their first instructions, and observed direct branch targets remaining internal. Both extents remain provisional. The shared body `0x00271840-0x00271AB3` contains 157 contiguous instructions, a complete stack-frame return sequence, and two external unconditional jumps at its first instruction; its observed direct branch targets remain internal and its extent provisional. The shared body `0x0027AE70-0x0027B1AB` contains 207 contiguous instructions, a complete stack-frame return sequence, and two external unconditional jumps at its first instruction; its observed direct branch targets remain internal and its extent provisional. The candidate `0x001CA400-0x001CA79F` contains 232 contiguous instructions and a complete stack-frame return sequence. Its adjacent two-instruction sequence at `0x001CA7A0-0x001CA7A7` jumps to `0x001CB580` with `a1=0x4009` in the delay slot; no exact pointer or incoming control-flow reference to that stub was identified, so the separate-function interpretation remains provisional. The body `0x0027AA90-0x0027ADEF` contains 216 contiguous instructions and a complete stack-frame return; its adjacent two-instruction sequence at `0x0027ADF0-0x0027ADF7` jumps to `0x0027B1B0` with `a1=0x4017` in the delay slot. No incoming control-flow reference to the stub was identified; the separate-function interpretation remains provisional. The body `0x0026F4E0-0x0026F7A3` contains 177 contiguous instructions, a complete stack-frame return sequence, and two external unconditional jumps at its first instruction; observed direct branch targets remain internal and its extent provisional. The shared body `0x001CA7D0-0x001CAD07` contains 334 contiguous instructions, a complete stack-frame return sequence, and two external unconditional jumps at its first instruction; observed direct branch targets remain internal and its extent provisional. The shared body `0x001D8330-0x001D8617` contains 186 contiguous instructions, a complete stack-frame return sequence, two external unconditional jumps at its first instruction, and observed direct branch targets remaining internal; its extent remains provisional. The body `0x0026F7D0-0x0026FB0B` contains 207 contiguous instructions, a complete stack-frame return sequence, and two external unconditional jumps at its first instruction; direct branch targets remain internal and the extent remains provisional. The lead `0x00263E20-0x0026402F` contains 132 contiguous instructions with a complete stack-frame return sequence and one outside unconditional jump entering its first instruction; its extent remains provisional. The lead `0x00292BD0-0x00292C73` contains 41 contiguous instructions with a complete stack-frame return sequence and one outside PARAM reference from `0x00292FC4` in `0x00292E30`; its extent remains provisional. The lead `0x00293180-0x002931F7` contains 30 contiguous instructions with a complete stack-frame return sequence and one outside PARAM reference from `0x00293468` in `0x00293380`; its extent remains provisional. The lead `0x00297400-0x00297443` contains 17 contiguous instructions, a stack-frame return sequence, one outside PARAM reference, two calls, and an outgoing PARAM reference; its extent remains provisional. The lead `0x00293F60-0x00293FD7` contains 30 contiguous instructions, a complete stack-frame return sequence, one outside PARAM reference, multiple calls, and an outgoing PARAM reference; its extent remains provisional. The lead `0x00292690-0x002929FB` contains 219 contiguous instructions, a complete stack-frame return sequence, one outside PARAM reference, and internal direct branches; its extent remains provisional. The lead `0x00282670-0x0028281F` contains 108 contiguous instructions, a complete stack-frame return sequence saving and restoring `ra`/`s0`/`f20`, one outside PARAM reference, and internal direct branches; its extent remains provisional. The lead `0x0027F660-0x0027F6C7` contains 26 contiguous instructions, a stack-frame return sequence, one outside PARAM reference, and internal branches; its extent remains provisional. The lead `0x00291B80-0x00291BE7` contains 26 contiguous instructions, a stack-frame return sequence, one outside PARAM reference, and internal branches; its extent remains provisional. The lead `0x00282A50-0x00282CE3` contains 165 contiguous instructions, a complete stack-frame return sequence saving and restoring `ra`/`s0`/`f20`, one outside PARAM reference, and internal direct branches; its extent remains provisional. The lead `0x00297600-0x00297643` contains 17 contiguous instructions, a stack-frame return, one outside PARAM reference, two calls, and an outgoing PARAM reference; its extent remains provisional. The lead `0x002977A0-0x002978BB` contains 71 contiguous instructions, a complete stack-frame return, one outside PARAM reference, and internal branches; its extent remains provisional. The lead `0x00266780-0x002667E3` contains 25 contiguous instructions and a complete stack-frame return, with two outside PARAM references and one outside DATA reference but no incoming control-flow reference; its extent remains provisional. The lead `0x0027F1E0-0x0027F2AB` contains 51 contiguous instructions, a complete stack-frame return, and one outside PARAM reference; its extent remains provisional. The lead `0x002989B0-0x002989F3` contains 17 contiguous instructions with a stack-frame return, an outside PARAM reference, two calls, and an outgoing PARAM reference; its extent remains provisional. The lead `0x0027D170-0x0027D1EF` contains 32 contiguous instructions, a complete stack-frame return, one outside PARAM reference, and internal branch targets; its extent remains provisional. The lead `0x00297FD0-0x002980AB` contains 55 contiguous instructions, a complete stack-frame return, one outside PARAM reference, and internal branches; its extent remains provisional. The lead `0x00297A20-0x00297B33` contains 69 contiguous instructions, a complete stack-frame return, one outside PARAM reference, and internal branches; its extent remains provisional. The lead `0x00261D00-0x00261D63` contains 25 contiguous instructions, a complete stack-frame return, one outside PARAM reference, and two calls; its extent remains provisional. There are 105 new leads with exact data words equal to their proposed entry address, after excluding cached/uncached aliases, plus four previously noted pointer-backed leads in the `0x001E6F68-0x001E8523` area. The follow-up Ghidra extent audit in ignored `work/exact_pointer_review_audit.tsv` covers all 109 intervals: all are gap-free, none has an incoming control-flow reference from outside its proposed interval, 95 have a `jr ra`, and 14 are two-instruction tail stubs. Six stubs target the shared body at `0x001E76E0`, four target `0x00169730`, and two target `0x00177090`. Ghidra classifies the six latter `j` instructions as call references; the disassembly shows unconditional jumps with argument-setting delay slots. The 13 outgoing jump references reported by Ghidra consist of six stubs to `0x001E76E0`, five tail-transfer sites, and two pointer-backed stubs to `0x0015DE40` that restore the stack and set `a1` in the delay slot before entering a shared body that allocates its own frame. All extents remain provisional. Thirty-one of the 105 new exact-pointer leads have detailed manual review: `0x0015DE20`, `0x0015DE30`, `0x0015E830`, `0x0015EBD0`, `0x00165210`, `0x001654F0`, `0x001657D0`, `0x00165DB0`, `0x00165F60`, `0x00269BD0`, `0x00183620`, `0x001665A0`, `0x001669E0`, `0x00166DA0`, `0x00168EC0`, `0x00168ED0`, `0x001692C0`, `0x001692D0`, `0x001692E0`, `0x001692F0`, `0x00169EA0`, `0x0016A290`, `0x0016ABE0`, `0x00176500`, `0x00176680`, `0x00176690`, `0x00176810`, `0x00176AF0`, `0x00176B00`, `0x001795F0`, `0x00179C50`, `0x001916E0`, `0x001E2A40`, and `0x001E6790`; 72 remain for detailed inspection. The stubs at `0x0015DE20` and `0x0015DE30` have exact ELF words at `0x00325908` and `0x00325904`, respectively; both jump to `0x0015DE40` and set `a1` in their delay slots. The body `0x0015DE40-0x0015E80B` has 627 consecutive instructions, all direct branch targets inside the proposed range, and a complete `jr ra`/stack-restore exit. All three extents remain provisional. For `0x0015E830-0x0015EBBB`, `0x0015EBD0-0x0015ED7F`, `0x00165DB0-0x00165F2B`, `0x001665A0-0x00166643`, `0x001669E0-0x00166B93`, and `0x00166DA0-0x00166E93`, exact table pointers support the proposed starts; the ranges contain 227, 108, 95, 162, 324, 41, 109, and 61 consecutive instructions, save and restore the expected registers around `jr ra`, and have no external control-flow references. `0x00168ED0-0x001692BF` contains 252 instructions and ends at its return delay slot; its initial uncovered-run extent included the separate pointer-backed stub at `0x001692C0`. `0x001692F0-0x00169463`, `0x00169EA0-0x00169F0B`, `0x0016A290-0x0016A4DF`, and `0x0016ABE0-0x0016AD37` contain 93, 27, 148, and 86 consecutive instructions, respectively, and each has a pointer-backed start, save/restore return sequence, and no external control-flow references. The revised range `0x00176500-0x0017667F` contains 96 instructions and ends after the return delay slot; its original proposed extent also contained the separate pointer-backed stub at `0x00176680`. `0x00176690-0x001767F7` contains 90 instructions and a complete save/restore return sequence. `0x00176B00-0x00176CC7` contains 114 consecutive instructions, saves and restores `ra`/`s0`/`s1` around `jr ra`, and has no external control-flow references. `0x001795F0-0x001799BF` contains 244 consecutive instructions, saves and restores `ra`/`s0`/`s1`/`s2` around `jr ra`, and has no external control-flow references. `0x00179C50-0x00179D9B` contains 83 consecutive instructions, saves and restores `ra`/`s0` around `jr ra`, and has no external control-flow references. The revised range `0x00176810-0x00176AEF` contains 184 instructions and ends after the return delay slot; its original proposed extent included the separate pointer-backed stub at `0x00176AF0`. The stubs at `0x00168EC0`, `0x001692C0`, `0x001692D0`, and `0x001692E0` have exact table pointers and jump to the stack-framed body at `0x00169730`, setting `a1` in their delay slots. The stubs at `0x00176680` and `0x00176AF0` have exact table pointers and jump to the stack-framed body at `0x00177090`, setting `a1` in their delay slots. All entry types and boundaries remain provisional. Headless Ghidra review of `0x00229480-0x00229B93` found 453 contiguous instructions, a complete saved-register return sequence, only internal direct branch targets, and one incoming PARAM use that computes this entry address in candidate `0x00229BA0`; the next candidate starts after a 12-byte undefined gap. Its extent and function interpretation remain provisional, with no exact data-pointer evidence. A second headless review split the original run `0x002AE520-0x002AE577`: the framed candidate ends at `0x002AE56F`, and the following two-instruction leaf at `0x002AE570-0x002AE577` is passed as a PARAM from `0x002AE6F4` in candidate `0x002AE6C0`. Both extents remain provisional. These supplementary leads are still outside the original export denominator. The 73 formerly unreviewed ranges also received a headless Ghidra structural audit: each has a continuous instruction run, a stack-frame entry and restore/return shape, one `jr ra`, no direct branch target outside its proposed interval, and no external control-flow reference entering the interval. This supports triage only; exact entries and boundaries against adjacent code or data remain provisional. Reconcile supported additions with a fresh Ghidra export or documented manifest merge so future exports cannot discard them.

The two gp-relative candidates `0x001001E0` and `0x001001F0` were triaged with incoming references and decompiler output; details are in the local `work/pilot_review.txt`. The file-backed PT_LOAD ends at `0x00340600`, and its memory size extends beyond that point, so these references fall in its zero-filled tail. The former returns the address Ghidra resolves as `0x00340608` and has one incoming call; the latter reads the Ghidra-resolved global at `0x00340600` and has 11 incoming calls. Both now have validated eight-byte extents, including their return delay slots. Their review notes are in the local register.

The SDK follow-up reconciled 138 syscall veneers against the original register. Of those, 56 original entries and 82 supplemental entries have validated 16-byte ranges. The two GP leaves bring the validated original count to 58. The selector pilot `0x001B3040-0x001B3097` is the 59th validated original entry and is mapped to `src/func_001B3040.cpp`. Its compiled-object verification is recorded in [decompme_results.json](../config/decompme_results.json). The seven corridor entries and the supplementary leaf at `0x002AE570` bring the supplementary count to 394, with 90 validated and 304 triaged. The original 7,126-entry denominator remains the Ghidra export. See the [executable map](EXECUTABLE_MAP.md) and [current progress counts](PROGRESS.md).

## Offline boundary review

The original register now has 72 validated extents out of 7,126. This pass added 13 original entries. The supplementary register now has 91 validated extents out of 395, including the new copy leaf at `0x00112928-0x0011295F`. The audit checked canonical instruction words, branch targets, incoming references and delay slots against the saved Ghidra listing.

| Group | Newly validated inclusive ranges |
| --- | --- |
| GS library accessor | `0x00100998-0x001009A3` |
| DMA routines | `0x00100F58-0x00100FC7`, `0x00100FC8-0x0010104B`, `0x001010B0-0x001010D7`, `0x001010D8-0x001011B3` |
| EE syscall veneers | `0x00112908-0x00112917`, `0x00112918-0x00112927`, `0x00112960-0x0011296F` |
| Previously sampled tail stubs | `0x001001C8-0x001001CF`, `0x00131B00-0x00131B07`, `0x00151700-0x00151707`, `0x002789A0-0x002789A7` |
| Embedded EE payload routine | `0x0031CEE8-0x0031D0C7` |

The final group is mapped as part of an embedded copy range in the [executable map](EXECUTABLE_MAP.md). Its scope in the original Ghidra register is a source-image extent.

## Small-function boundary batch (2026-12-14)

Thirty additional unreviewed original candidates with 2-15 instructions were checked against the saved Ghidra project and canonical ELF. The headless listing confirmed each entry, a contiguous instruction run covering the recorded extent, and the final instruction including its delay slot; direct non-call jump targets stayed within each interval. All 30 ELF ranges are file-backed. The per-address evidence remains in the ignored local inventory and `work/initial30_ghidra.tsv`. `scripts/coverage_manifest.ps1 -Check` passed after the register and manifest were updated. These are boundary validations only; names, source mappings and exact matches remain unmeasured.

## Short leaf draft batch (2026-12-14)

Ten uncovered, short leaf candidates were rechecked in the headless Ghidra listing before reconstruction. Each body is a single contiguous range of 2-13 instructions, its return delay slot is included, and the reference audit found no external control-flow entry into the body interior or non-call jump outside the range. The current drafts and `objdiff` units are listed below; they remain in `nonmatching/` and do not change source-mapping or match totals.

| Entry | Validated byte range | Instructions | Draft |
| --- | --- | ---: | --- |
| `0x001001E0` | `0x001001E0-0x001001E7` | 2 | [func_001001E0.cpp](../nonmatching/func_001001E0.cpp) |
| `0x001001F0` | `0x001001F0-0x001001F7` | 2 | [func_001001F0.cpp](../nonmatching/func_001001F0.cpp) |
| `0x00100998` | `0x00100998-0x001009A3` | 3 | [func_00100998.cpp](../nonmatching/func_00100998.cpp) |
| `0x00101050` | `0x00101050-0x00101077` | 10 | [func_00101050.cpp](../nonmatching/func_00101050.cpp) |
| `0x00101078` | `0x00101078-0x001010AB` | 13 | [func_00101078.cpp](../nonmatching/func_00101078.cpp) |
| `0x00101DC8` | `0x00101DC8-0x00101DE7` | 8 | [func_00101DC8.cpp](../nonmatching/func_00101DC8.cpp) |
| `0x00103E28` | `0x00103E28-0x00103E4F` | 10 | [func_00103E28.cpp](../nonmatching/func_00103E28.cpp) |
| `0x00105010` | `0x00105010-0x0010503B` | 11 | [func_00105010.cpp](../nonmatching/func_00105010.cpp) |
| `0x001079E0` | `0x001079E0-0x00107A03` | 9 | [func_001079E0.cpp](../nonmatching/func_001079E0.cpp) |
| `0x001083D0` | `0x001083D0-0x001083EF` | 8 | [func_001083D0.cpp](../nonmatching/func_001083D0.cpp) |

The drafts use the address-documented register/global and field-offset declarations in [`ee_leaf_types.hpp`](../include/ee_leaf_types.hpp). They were compiled and linked individually with local PS2DEV GCC/linker and compared through local `objdiff`; scores are diagnostic similarity values and do not count as exact matches. The detailed Ghidra listing and object reports remain under ignored `work/`.

## Game-code leaf draft batch (2026-12-14)

Twenty previously uncovered game-code leaves were selected from executable ranges above `0x001E0000`, excluding obvious syscall/SDK stub bands. The Ghidra headless listing confirmed each complete contiguous body and return delay slot, with 2-13 instructions per function. Direct branch targets remain within each validated range. All addresses are unique against existing `src/` and `nonmatching/` files and the inventory; the local coverage manifest checker passes with the 20 new boundary records. Draft semantics and source mappings remain provisional.

| Entry | Validated range | Instructions | Draft |
| --- | --- | ---: | --- |
| `0x001EE630` | `0x001EE630-0x001EE63B` | 3 | [func_001EE630.cpp](../src/func_001EE630.cpp) |
| `0x001EE640` | `0x001EE640-0x001EE647` | 2 | [func_001EE640.cpp](../src/func_001EE640.cpp) |
| `0x001EE650` | `0x001EE650-0x001EE65F` | 4 | [func_001EE650.cpp](../src/func_001EE650.cpp) |
| `0x00234AE0` | `0x00234AE0-0x00234AFF` | 8 | [func_00234AE0.cpp](../nonmatching/func_00234AE0.cpp) |
| `0x00234B60` | `0x00234B60-0x00234B8B` | 11 | [func_00234B60.cpp](../nonmatching/func_00234B60.cpp) |
| `0x00234E30` | `0x00234E30-0x00234E47` | 6 | [func_00234E30.cpp](../nonmatching/func_00234E30.cpp) |
| `0x00234E50` | `0x00234E50-0x00234E67` | 6 | [func_00234E50.cpp](../nonmatching/func_00234E50.cpp) |
| `0x00234E70` | `0x00234E70-0x00234E87` | 6 | [func_00234E70.cpp](../nonmatching/func_00234E70.cpp) |
| `0x00234E90` | `0x00234E90-0x00234EA7` | 6 | [func_00234E90.cpp](../nonmatching/func_00234E90.cpp) |
| `0x0023C100` | `0x0023C100-0x0023C11B` | 7 | [func_0023C100.cpp](../nonmatching/func_0023C100.cpp) |
| `0x0023C120` | `0x0023C120-0x0023C13B` | 7 | [func_0023C120.cpp](../nonmatching/func_0023C120.cpp) |
| `0x0023C140` | `0x0023C140-0x0023C173` | 13 | [func_0023C140.cpp](../nonmatching/func_0023C140.cpp) |
| `0x0023C180` | `0x0023C180-0x0023C1B3` | 13 | [func_0023C180.cpp](../nonmatching/func_0023C180.cpp) |
| `0x0023C1C0` | `0x0023C1C0-0x0023C1F3` | 13 | [func_0023C1C0.cpp](../nonmatching/func_0023C1C0.cpp) |
| `0x0023C200` | `0x0023C200-0x0023C233` | 13 | [func_0023C200.cpp](../nonmatching/func_0023C200.cpp) |
| `0x00244F00` | `0x00244F00-0x00244F17` | 6 | [func_00244F00.cpp](../nonmatching/func_00244F00.cpp) |
| `0x00244F30` | `0x00244F30-0x00244F47` | 6 | [func_00244F30.cpp](../nonmatching/func_00244F30.cpp) |
| `0x00244F50` | `0x00244F50-0x00244F67` | 6 | [func_00244F50.cpp](../nonmatching/func_00244F50.cpp) |
| `0x00244F70` | `0x00244F70-0x00244F87` | 6 | [func_00244F70.cpp](../nonmatching/func_00244F70.cpp) |
| `0x00244F90` | `0x00244F90-0x00244FA7` | 6 | [func_00244F90.cpp](../nonmatching/func_00244F90.cpp) |

All 20 sources compiled with the local `ee-g++`, linked with local PS2DEV `ld`, and were compared using local `objdiff`. Two drafts (`0x001EE630` and `0x001EE640`) reproduce their canonical bytes exactly in this PS2DEV run. A later CodeWarrior-compatible comparison also promoted `0x001EE650`; the other 17 entries from this batch remain under `nonmatching/`. The semantic/source mapping remains provisional. Ghidra and per-function verification artifacts stay under ignored `work/`.

## Additional short leaf draft batch (2026-12-14)

Twenty more uncovered single-range leaves were reviewed in the saved Ghidra project. Each has 2-25 contiguous instructions, includes its return delay slot, has no outgoing call or external jump, and receives only call references at its entry. The reviewed extents were recorded in the local inventory and coverage manifest; the manifest check passed. The clean C++ drafts and address-specific verification reports are listed below. Two functions (`0x0022BF70`, `0x002312F0`) reproduced the canonical bytes exactly with the local PS2DEV build. The later CodeWarrior-compatible object batch promoted five functions from this batch to `src/`; the other 15 remain in `nonmatching/`.

| Entry | Validated inclusive range | Instructions | Local `objdiff` |
| --- | --- | ---: | ---: |
| `0x001FD540` | `0x001FD540-0x001FD547` | 2 | 47.00% |
| `0x00200440` | `0x00200440-0x0020047B` | 15 | 38.27% |
| `0x0020EB10` | `0x0020EB10-0x0020EB17` | 2 | 47.00% |
| `0x0020EB20` | `0x0020EB20-0x0020EB2F` | 4 | 45.00% |
| `0x0021F740` | `0x0021F740-0x0021F747` | 2 | 47.00% |
| `0x0022BF50` | `0x0022BF50-0x0022BF5B` | 3 | 80.00% |
| `0x0022BF60` | `0x0022BF60-0x0022BF6B` | 3 | 80.00% |
| `0x0022BF70` | `0x0022BF70-0x0022BF77` | 2 | 100.00% |
| `0x002312E0` | `0x002312E0-0x002312EB` | 3 | 80.00% |
| `0x002312F0` | `0x002312F0-0x002312F7` | 2 | 100.00% |
| `0x00234020` | `0x00234020-0x00234027` | 2 | 47.00% |
| `0x00234B90` | `0x00234B90-0x00234BD7` | 18 | 47.61% |
| `0x00234BE0` | `0x00234BE0-0x00234C27` | 18 | 47.61% |
| `0x00234DA0` | `0x00234DA0-0x00234DDB` | 15 | 1.00% |
| `0x00234DE0` | `0x00234DE0-0x00234E2B` | 19 | 20.95% |
| `0x00238320` | `0x00238320-0x00238383` | 25 | 32.72% |
| `0x00238400` | `0x00238400-0x00238463` | 25 | 32.72% |
| `0x00238600` | `0x00238600-0x00238647` | 18 | 6.00% |
| `0x00238DD0` | `0x00238DD0-0x00238E07` | 14 | 51.29% |
| `0x00238E10` | `0x00238E10-0x00238E53` | 17 | 56.88% |

The headers document new GP globals at `0x003408E0`, `0x003408E4`, `0x003408E8`, `0x003402D0` and `0x00340910`; six initialized words at `0x0032CE10`; and a 36-record lookup table at `0x0032E6E8` with a 0x14-byte stride. `GameContextWide` now records vector slots at offsets `0x1E0`, `0x1F0`, `0x210` and `0x230`, the queue count at `0x630`, the mode/value bytes at `0x204` and `0x6A4`, and the float at `0xA0`. The linked-list records used by the three lookup leaves expose `next` at `0x04`, key at `0x08`, and flags at `0x9F`. These are offset-level findings; semantic field names remain provisional.

The local build harness permits executable-section relocations in draft objects and resolves them in the isolated PS2DEV link before checking target bytes. This is needed for ordinary C++ floating-point constants that the GCC frontend places in a literal section. The saved object batch was supplied from an open-source CodeWarrior 3.0.1b210 reimplementation using `-O4,p -lang=c++`; the original commercial CodeWarrior executable was not run.

## Saved CodeWarrior-compatible object comparisons (2026-12-14)

The 59 saved objects (58 leaf functions plus `func_001B3040`) were compared offline with local `objdiff-cli`. The report also extracts each candidate function symbol and verifies its raw executable bytes and size against the corresponding range in the fingerprinted `SCPS_151.19` ELF. Promotion required both 100.00% `objdiff` and exact byte equality. The object files are user-supplied artifacts, and the reimplementation/compiler provenance is recorded as user-supplied in [`mwcc_object_matches.json`](../config/mwcc_object_matches.json). Address-specific JSON diffs remain under ignored `work/mwcc_objs/reports/`.

| Entry | Result | Entry | Result |
| --- | ---: | --- | ---: |
| `0x001077D0` | 100.00% | `0x00107B20` | 100.00% |
| `0x001001E0` | 100.00% | `0x001001F0` | 100.00% |
| `0x001EE630` | 100.00% | `0x001EE640` | 100.00% |
| `0x001EE650` | 100.00% | `0x0022BF50` | 100.00% |
| `0x0022BF60` | 100.00% | `0x0022BF70` | 100.00% |
| `0x002312E0` | 100.00% | `0x002312F0` | 100.00% |
| `0x00234E30` | 100.00% | `0x00234E50` | 100.00% |
| `0x00234E70` | 100.00% | `0x00234E90` | 100.00% |
| `0x0023C100` | 100.00% | `0x0023C120` | 100.00% |
| `0x00244F00` | 100.00% | `0x00244F50` | 100.00% |
| `0x00244F70` | 100.00% | `0x00244F90` | 100.00% |
| `0x0025A1B0` | 100.00% | `0x00100998` | 100.00% |
| `0x00234AE0` | 100.00% |  |  |
| `0x001B3040` (existing pilot) | 100.00% |  |  |

The remaining 33 functions are below 100%: `0x00257B70` (90.00%), `0x00259CB0` (90.00%), `0x00107918` (96.67%), `0x00107B38` (96.67%), `0x00107B48` (96.67%), `0x00101050` (38.00%), `0x00101078` (90.77%), `0x00101DC8` (84.25%), `0x00103E28` (64.30%), `0x00105010` (41.27%), `0x001079E0` (75.33%), `0x001083D0` (73.50%), `0x00234B60` (82.73%), `0x0023C140` (85.38%), `0x0023C180` (85.38%), `0x0023C1C0` (72.62%), `0x0023C200` (73.00%), `0x00244F30` (90.00%), `0x001FD540` (47.00%), `0x00200440` (62.07%), `0x0020EB10` (47.00%), `0x0020EB20` (60.00%), `0x0021F740` (47.00%), `0x00234020` (47.00%), `0x00234B90` (48.78%), `0x00234BE0` (48.78%), `0x00234DA0` (2.40%), `0x00234DE0` (16.68%), `0x00238320` (48.36%), `0x00238400` (48.36%), `0x00238600` (39.94%), `0x00238DD0` (92.07%), `0x00238E10` (50.12%). The JSON records code sizes, instruction diff categories, and example instructions for every below-100 comparison.

Twenty-five non-pilot source files are now in `src/`; `func_001B3040.cpp` remains the existing pilot. `func_001001E0` and `func_001001F0` were promoted after the WSL build linked their GPREL16 relocations with `_gp = 0x00348170` and the corresponding absolute symbols. The importer requires both a 100.00% objdiff score and equal canonical function bytes; it rechecks source, object, linked-ELF and comparison-input hashes.

## WSL native CodeWarrior-compatible rebuild (2026-12-14)

`scripts/build_leaf_drafts.py --nonmatching-only --sdatathreshold 8` now invokes `/home/fepel/mwccps2-test/mwccps2-native64-linux-amd64` through `wsl.exe`, with `-O4,p -lang=c++`, and uses only the local PS2DEV linker and `objdiff`. At the start of this pass, 46 current `nonmatching/` sources were present; this update later promoted four additional matches. For the GP leaves, `-sdatathreshold` values 8, 16 and 32 all emitted the expected `$gp` instruction form when the globals were declared `extern volatile`; after isolated linking, each threshold scored 100.00% in objdiff for both leaves. The per-address scores, sizes and compact instruction mismatch diagnostics are stored in [`mwcc_object_matches.json`](../config/mwcc_object_matches.json); full objdiff diffs remain under ignored `work/mwcc_objs/reports/`.

## Single-function matching pass (2026-12-14)

`scripts/build_leaf_drafts.py --func 0x00107918` now builds one configured leaf, links it at its canonical address, and prints the `objdiff` score plus each differing target/candidate instruction when below 100%. It moves a source from `nonmatching/` to `src/` only when objdiff is 100% and linked bytes are exact. Its local compiler is the WSL native reimplementation; the original `mwccps2.exe` was not run.

The pass verified the seven size-exact candidates and a further 15 distinct candidates from the remaining set. An additional retry of the context-pointer group changed the declarations to external volatile GP objects, producing exact matches for `0x00234E30`, `0x00234E50`, `0x00234E70`, and `0x00234E90`; all four were moved to `src/`. A second `$gp` retry promoted `0x0023C100`, `0x0023C120`, `0x00244F00`, `0x00244F50`, `0x00244F70`, and `0x00244F90`; it also tested but did not match five related flag setters and `0x00244F30`. The comparison importer then revalidated the full 59-object set and regenerated the official comparison report and progress summary. The pass also promoted `0x0025A1B0`, `0x00100998`, and `0x00234AE0`; their types/control flow and external symbol declaration were adjusted from the recorded diffs. It reran all 18 selected functions up to four attempts where useful, stopping early on exact matches or when type/register-allocation changes did not improve the result. The 15 unresolved functions retain their best measured sources and exact reports; `0x00257B70` and `0x00259CB0` score 90.00%, while `0x00101078` scores 90.77%. There are now 25 exact leaf matches plus the pilot, 26 exact compiled-object matches total, and 33 drafts remaining. Fifteen functions from the 18-function pass remain below 100%; their current exact scores and instruction diagnostics are in [`mwcc_object_matches.json`](../config/mwcc_object_matches.json) and ignored `work/mwcc_objs/reports/`. Size equality alone was not treated as a match.

## Short-leaf batch validated in local Ghidra (2026-12-14)

Ghidra 12.1.2 headless review selected 20 entries absent from both `src/` and `nonmatching/`. Each has one contiguous body, 2-8 instructions including the return delay slot, no call or outgoing external jump, and a validated end address recorded in the ignored `work/function_inventory.tsv` register. The manifest was regenerated and checked against all 7,126 original entries. These ranges are boundary evidence only; semantics and exact matching remain provisional.

| Entry | Validated inclusive range | Instructions | Result |
| --- | --- | ---: | --- |
| `0x002478D0` | `0x002478D0-0x002478D7` | 2 | promoted to `src/`; 100.00% exact |
| `0x002478E0` | `0x002478E0-0x002478E7` | 2 | promoted to `src/`; 100.00% exact |
| `0x002478F0` | `0x002478F0-0x002478F7` | 2 | promoted to `src/`; 100.00% exact |
| `0x00247900` | `0x00247900-0x00247907` | 2 | promoted to `src/`; 100.00% exact |
| `0x00247910` | `0x00247910-0x00247917` | 2 | promoted to `src/`; 100.00% exact |
| `0x00247920` | `0x00247920-0x00247927` | 2 | promoted to `src/`; 100.00% exact |
| `0x00247930` | `0x00247930-0x00247937` | 2 | promoted to `src/`; 100.00% exact |
| `0x00247940` | `0x00247940-0x0024794B` | 3 | promoted to `src/`; 100.00% exact |
| `0x00247950` | `0x00247950-0x0024795F` | 4 | promoted to `src/`; 100.00% exact |
| `0x00247960` | `0x00247960-0x0024796F` | 4 | promoted to `src/`; 100.00% exact |
| `0x00247F70` | `0x00247F70-0x00247F8B` | 7 | `nonmatching/`; 71.43% |
| `0x00247F90` | `0x00247F90-0x00247FAF` | 8 | `nonmatching/`; 75.00% |
| `0x00247FF0` | `0x00247FF0-0x00247FF7` | 2 | `nonmatching/`; 70.00% |
| `0x00248000` | `0x00248000-0x00248007` | 2 | promoted to `src/`; 100.00% exact |
| `0x0023A5B0` | `0x0023A5B0-0x0023A5B7` | 2 | promoted to `src/`; 100.00% exact |
| `0x0023BEB0` | `0x0023BEB0-0x0023BEB7` | 2 | promoted to `src/`; 100.00% exact |
| `0x0023BEC0` | `0x0023BEC0-0x0023BEC7` | 2 | promoted to `src/`; 100.00% exact |
| `0x00244F20` | `0x00244F20-0x00244F27` | 2 | promoted to `src/`; 100.00% exact |
| `0x00246300` | `0x00246300-0x00246307` | 2 | promoted to `src/`; 100.00% exact |
| `0x00246310` | `0x00246310-0x00246317` | 2 | promoted to `src/`; 100.00% exact |

The drafts use `ee_leaf_types.hpp` integer aliases, C++98-compatible syntax, `extern "C"` function symbols with the `func_` prefix, and `extern volatile` declarations for GP-relative globals. The `decomp-permuter` checkout and `pycparser` are installed in WSL; its documented input requires per-function C/object/build-script/settings directories, so preparing those inputs from `nonmatching/` remains a local workflow step. The first build attempt exposed C++ symbol mangling; after adding C linkage, all 20 compiled and compared in one batch. Seventeen matched both objdiff 100.00% and the canonical linked bytes and were promoted. `0x00247F70` (71.43%), `0x00247F90` (75.00%), and `0x00247FF0` (70.00%) remain in `nonmatching/`. The comparison report and per-address verification files stay under ignored `work/`; aggregate records are in `config/mwcc_object_matches.json`.

## Additional short-leaf batch (rodada 1, 2026-12-14)

The refreshed Ghidra listing supplied 20 new candidates absent from `src/`, `nonmatching/`, and `config/leaf_drafts.json`. Each recorded range is contiguous, contains 2 to 25 decoded EE instructions, and ends with `jr ra` plus its delay slot. Boundary evidence and instruction counts are recorded in local `work/function_inventory.tsv` and `work/rodada1_selected.tsv`; `coverage_manifest.ps1 -WriteManifest` and `-Check` preserved all 7,126 baseline entries. Sources were reconstructed from the instruction listing using C++98 syntax and `extern "C"` names.

| Entry | Validated range | Instructions | objdiff | Exact linked bytes |
| --- | --- | ---: | ---: | --- |
| `0x00245020` | `0x00245020-0x0024503F` | 8 | 100.00% | yes |
| `0x00245040` | `0x00245040-0x0024506B` | 11 | 69.45% | no |
| `0x00245070` | `0x00245070-0x0024509B` | 11 | 68.64% | no |
| `0x002450A0` | `0x002450A0-0x002450E7` | 18 | 71.61% | no |
| `0x00245150` | `0x00245150-0x0024518B` | 15 | 64.00% | no |
| `0x00245190` | `0x00245190-0x002451C3` | 13 | 65.38% | no |
| `0x002451D0` | `0x002451D0-0x002451E7` | 6 | 100.00% | yes |
| `0x002451F0` | `0x002451F0-0x0024521B` | 11 | 68.64% | no |
| `0x00245220` | `0x00245220-0x0024524B` | 11 | 38.09% | no |
| `0x00245250` | `0x00245250-0x0024527B` | 11 | 68.64% | no |
| `0x00245280` | `0x00245280-0x002452AB` | 11 | 38.09% | no |
| `0x002452B0` | `0x002452B0-0x002452DB` | 11 | 68.64% | no |
| `0x002452E0` | `0x002452E0-0x0024530B` | 11 | 38.09% | no |
| `0x00245310` | `0x00245310-0x0024533B` | 11 | 68.64% | no |
| `0x00245340` | `0x00245340-0x0024536B` | 11 | 38.09% | no |
| `0x00245370` | `0x00245370-0x00245393` | 9 | 86.67% | no |
| `0x002453A0` | `0x002453A0-0x002453BF` | 8 | 55.00% | no |
| `0x002453C0` | `0x002453C0-0x002453DF` | 8 | 55.00% | no |
| `0x002453E0` | `0x002453E0-0x0024542B` | 19 | 27.37% | no |
| `0x00245430` | `0x00245430-0x0024544F` | 8 | 55.00% | no |

The one requested `build_leaf_drafts.py --batch-file work/active_batch.json --sdatathreshold 8` run built all 20 drafts. Two functions (`0x00245020`, `0x002451D0`) scored 100.00% and matched the canonical linked bytes, so the builder promoted them to `src/`. The other 18 remain in `nonmatching/`; no match status was assigned by hand. The comparison importer refreshed 99 object records, finding 44 exact non-pilot sources (45 total including the pilot), and `function_progress.py --write` reports 202 validated boundaries, 45/99 exact local CodeWarrior-compatible object matches, and 54 remaining nonmatching drafts. Full-game verification remains 0/7,126.

## Additional short-leaf batch attempt (2026-12-14)

This batch selected 20 distinct original entries absent from `src/`, `nonmatching/`, and `config/leaf_drafts.json`. The refreshed Ghidra listing recorded contiguous bodies of 2 to 25 EE instructions, including each return delay slot. The local inventory and regenerated coverage manifest now record their bounds and instruction-level evidence; all 7,126 original entries remain represented. The 20 reconstructed C++98-compatible sources are in `nonmatching/`, and `work/active_batch.json` contains exactly their addresses.

| Entry | Validated range | Instructions | Build outcome |
| --- | --- | ---: | --- |
| `0x0023C240` | `0x0023C240-0x0023C24B` | 3 | not compiled |
| `0x00246320` | `0x00246320-0x00246327` | 2 | not compiled |
| `0x002481B0` | `0x002481B0-0x002481BB` | 3 | not compiled |
| `0x002481C0` | `0x002481C0-0x002481CB` | 3 | not compiled |
| `0x002481D0` | `0x002481D0-0x002481DB` | 3 | not compiled |
| `0x002481E0` | `0x002481E0-0x002481FB` | 7 | not compiled |
| `0x002482D0` | `0x002482D0-0x002482EB` | 7 | not compiled |
| `0x00249120` | `0x00249120-0x00249127` | 2 | not compiled |
| `0x00249130` | `0x00249130-0x0024914B` | 7 | not compiled |
| `0x00249460` | `0x00249460-0x00249467` | 2 | not compiled |
| `0x00249470` | `0x00249470-0x0024947B` | 3 | not compiled |
| `0x00249480` | `0x00249480-0x0024948B` | 3 | not compiled |
| `0x00249490` | `0x00249490-0x00249497` | 2 | not compiled |
| `0x002494A0` | `0x002494A0-0x002494A7` | 2 | not compiled |
| `0x002494B0` | `0x002494B0-0x002494B7` | 2 | not compiled |
| `0x002494C0` | `0x002494C0-0x002494C7` | 2 | not compiled |
| `0x002494D0` | `0x002494D0-0x002494DB` | 3 | not compiled |
| `0x002494E0` | `0x002494E0-0x002494E7` | 2 | not compiled |
| `0x002494F0` | `0x002494F0-0x002494F7` | 2 | not compiled |
| `0x00249500` | `0x00249500-0x0024950B` | 3 | not compiled |

The one builder run stopped before compiling the first source because a UTF-8 BOM was rejected by the WSL frontend; that BOM has since been removed, with no retry. The post-build importer could not reconcile the 20 expected objects, and `function_progress.py --write` could not refresh its 119 expected object reports from the 99 available. Thus this batch has 20 new unique source drafts and 20 new validated boundaries, but zero comparison results and zero promotions; exact-match totals remain unchanged. Full-game verification remains 0/7,126.


## Additional Ghidra-export leaf drafts (2026-12-14)

A 20-entry batch was selected in TSV order from `work/uncovered_leaves.tsv`, excluding addresses already present in `src/`, `nonmatching/`, or `config/leaf_drafts.json`. Each has 2 to 25 listed instructions. The C++98 drafts are in `nonmatching/` under `func_` names; the batch addresses are in `work/active_batch.json`, and their entry/end pairs were added to `config/leaf_drafts.json` for the isolated builder. These are draft extents taken directly from the existing export, not new independent manual boundary validations.

Entries: `0x0023BED0`, `0x0023BF10`, `0x0023BF70`, `0x0023C0C0`, `0x00244E60`, `0x00244EB0`, `0x00245450`, `0x00245490`, `0x002454B0`, `0x00245600`, `0x00245640`, `0x00245680`, `0x002456C0`, `0x00245830`, `0x00245860`, `0x00245890`, `0x00245A10`, `0x00245A80`, `0x00245AD0`, `0x00245B20`.

The single requested invocation, `tools\python\python.exe scripts/build_leaf_drafts.py --batch-file work/active_batch.json --sdatathreshold 8`, exited before compilation: its initial `wsl.exe bash -lc pwd` subprocess returned `4294967295`. No objects/comparison results were produced and no draft was promoted. The original `mwccps2.exe` was not run.



## Subsequent Ghidra-export leaf drafts (2026-12-14)

A further 20 entries were selected in TSV order from `work/uncovered_leaves.tsv`, excluding entries already sourced in `src/` or `nonmatching/`. Each source in `nonmatching/` is a C++98 draft with an `extern "C"` `func_` symbol. GP-relative globals use `extern volatile` declarations. Start and end addresses below are copied from the existing export for the isolated build configuration; they are not claimed as newly validated boundaries.

| Entry | Exported range | Instructions | Result |
| --- | --- | ---: | --- |
| `0x00245EF0` | `0x00245EF0-0x00245F53` | 25 | draft; not compiled |
| `0x00245FD0` | `0x00245FD0-0x0024600F` | 16 | draft; not compiled |
| `0x00246010` | `0x00246010-0x00246033` | 9 | draft; not compiled |
| `0x00246040` | `0x00246040-0x00246063` | 9 | draft; not compiled |
| `0x00246070` | `0x00246070-0x0024609B` | 11 | draft; not compiled |
| `0x002460A0` | `0x002460A0-0x002460C3` | 9 | draft; not compiled |
| `0x002460D0` | `0x002460D0-0x002460F3` | 9 | draft; not compiled |
| `0x00246100` | `0x00246100-0x00246123` | 9 | draft; not compiled |
| `0x00246130` | `0x00246130-0x00246153` | 9 | draft; not compiled |
| `0x00246160` | `0x00246160-0x00246183` | 9 | draft; not compiled |
| `0x00246190` | `0x00246190-0x00246197` | 2 | draft; not compiled |
| `0x002461A0` | `0x002461A0-0x002461BF` | 8 | draft; not compiled |
| `0x002461C0` | `0x002461C0-0x002461FB` | 15 | draft; not compiled |
| `0x00246200` | `0x00246200-0x0024623B` | 15 | draft; not compiled |
| `0x00246240` | `0x00246240-0x00246277` | 14 | draft; not compiled |
| `0x00246280` | `0x00246280-0x00246297` | 6 | draft; not compiled |
| `0x002462A0` | `0x002462A0-0x002462F3` | 21 | draft; not compiled |
| `0x00247F50` | `0x00247F50-0x00247F6B` | 7 | draft; not compiled |
| `0x00248110` | `0x00248110-0x0024813F` | 12 | draft; not compiled |
| `0x002482A0` | `0x002482A0-0x002482C7` | 10 | draft; not compiled |

The addresses are listed in `work/active_batch.json`, and the corresponding entry/end records were added to `config/leaf_drafts.json` for the builder. Its one requested invocation exited before compiling during the initial `wsl.exe bash -lc pwd` probe (exit `4294967295`). There are no comparison results or promotions from this batch. The aggregate draft count is 114; exact object and full-image totals did not change. The original `mwccps2.exe` was not run.


## 2026-12-14 uncovered-leaf draft batch

Twenty previously unmapped entries were selected from the existing `work/uncovered_leaves.tsv` export. Each listed body has 2 to 25 instructions; all 20 were checked for an existing `.cpp` in `src/` or `nonmatching/` before drafting. C++98 sources use `extern "C"`, `func_` symbols, and `extern volatile` declarations for GP-relative objects. The exported instruction addresses supplied the copied build extents in `config/leaf_drafts.json`; this does not constitute independent boundary validation. The address list is the ignored `work/active_batch.json`. The one requested builder invocation exited at the initial WSL `pwd` probe (exit `4294967295`), before compilation, producing 0 comparisons and 0 promotions. Exact-match totals remain 45 compiled-object, 41 isolated-link, and 0 full-game matches. The original compiler executable was not run.


## Uncovered-leaf draft batch (2026-12-14)

Twenty entries were selected in TSV order from the existing `work/uncovered_leaves.tsv`, excluding entries with a `.cpp` in `src/` or `nonmatching/`. Each body has 2 to 25 listed instructions. The source drafts are C++98 with `extern "C"` `func_` names; GP-relative `0x00340978` is declared `extern volatile` and mapped in the isolated linker configuration. Exported instruction addresses supplied the ranges below; they are build extents copied from the export and are not independent boundary validation.

| Entry | Exported range | Instructions |
| --- | --- | ---: |
| `0x00249F40` | `0x00249F40-0x00249F54` | 6 |
| `0x0024A020` | `0x0024A020-0x0024A034` | 6 |
| `0x0024A0E0` | `0x0024A0E0-0x0024A138` | 23 |
| `0x0024A140` | `0x0024A140-0x0024A19C` | 24 |
| `0x0024A1A0` | `0x0024A1A0-0x0024A1F0` | 21 |
| `0x0024A200` | `0x0024A200-0x0024A23C` | 16 |
| `0x0024A240` | `0x0024A240-0x0024A270` | 13 |
| `0x0024A390` | `0x0024A390-0x0024A3C4` | 14 |
| `0x0024A3D0` | `0x0024A3D0-0x0024A41C` | 20 |
| `0x0024A420` | `0x0024A420-0x0024A45C` | 16 |
| `0x0024A460` | `0x0024A460-0x0024A48C` | 12 |
| `0x0024A490` | `0x0024A490-0x0024A4F0` | 25 |
| `0x0024A500` | `0x0024A500-0x0024A530` | 13 |
| `0x0024B790` | `0x0024B790-0x0024B7A4` | 6 |
| `0x0024B7B0` | `0x0024B7B0-0x0024B7E0` | 13 |
| `0x0024B7F0` | `0x0024B7F0-0x0024B810` | 9 |
| `0x0024B820` | `0x0024B820-0x0024B84C` | 12 |
| `0x0024B850` | `0x0024B850-0x0024B864` | 6 |
| `0x0024B8B0` | `0x0024B8B0-0x0024B90C` | 24 |
| `0x0024B910` | `0x0024B910-0x0024B938` | 11 |

The single requested invocation of `tools\python\python.exe scripts/build_leaf_drafts.py --batch-file work/active_batch.json --sdatathreshold 8` exited before compilation when its initial `wsl.exe bash -lc pwd` probe returned `4294967295`. It produced zero comparisons and zero promotions. The 20 drafts remain in `nonmatching/`; exact-object totals and full-image verification are unchanged. The original `mwccps2.exe` was not run.

## Further uncovered-leaf draft batch (2026-12-14)

The last 20 entries in the existing `work/uncovered_leaves.tsv` that lacked a `.cpp` in both `src/` and `nonmatching/` were drafted. Each has 2 to 25 listed instructions. The C++98 sources in `nonmatching/` use `extern "C"` `func_` symbols and declare the GP-relative `0x00340978` global as `extern volatile uint32_t`. The starts and inclusive ends below were copied from the exported function and final instruction addresses; they are build extents, not new independent boundary validations.

| Entry | Exported build extent | Instructions | Outcome |
| --- | --- | ---: | --- |
| `0x0024B940` | `0x0024B940-0x0024B957` | 6 | draft; not compiled |
| `0x0024B960` | `0x0024B960-0x0024B97F` | 8 | draft; not compiled |
| `0x0024B980` | `0x0024B980-0x0024B9C3` | 17 | draft; not compiled |
| `0x0024B9D0` | `0x0024B9D0-0x0024BA33` | 25 | draft; not compiled |
| `0x0024BA40` | `0x0024BA40-0x0024BA83` | 17 | draft; not compiled |
| `0x0024BA90` | `0x0024BA90-0x0024BABB` | 11 | draft; not compiled |
| `0x0024BAC0` | `0x0024BAC0-0x0024BAFB` | 15 | draft; not compiled |
| `0x0024BB00` | `0x0024BB00-0x0024BB23` | 9 | draft; not compiled |
| `0x0024BB30` | `0x0024BB30-0x0024BB73` | 17 | draft; not compiled |
| `0x0024BB80` | `0x0024BB80-0x0024BBA3` | 9 | draft; not compiled |
| `0x0024BBB0` | `0x0024BBB0-0x0024BC13` | 25 | draft; not compiled |
| `0x0024BC20` | `0x0024BC20-0x0024BC43` | 9 | draft; not compiled |
| `0x0024BC50` | `0x0024BC50-0x0024BCA3` | 21 | draft; not compiled |
| `0x0024BCB0` | `0x0024BCB0-0x0024BCD3` | 9 | draft; not compiled |
| `0x0024BCE0` | `0x0024BCE0-0x0024BD33` | 21 | draft; not compiled |
| `0x0024BD40` | `0x0024BD40-0x0024BD77` | 14 | draft; not compiled |
| `0x0024BD80` | `0x0024BD80-0x0024BD97` | 6 | draft; not compiled |
| `0x0024BDA0` | `0x0024BDA0-0x0024BDE7` | 18 | draft; not compiled |
| `0x0024BDF0` | `0x0024BDF0-0x0024BE07` | 6 | draft; not compiled |
| `0x0024BE10` | `0x0024BE10-0x0024BE57` | 18 | draft; not compiled |

The addresses are recorded in ignored `work/active_batch.json`; the corresponding extents are in `config/leaf_drafts.json`. The one requested invocation of `tools\python\python.exe scripts/build_leaf_drafts.py --batch-file work/active_batch.json --sdatathreshold 8` exited before compilation because its initial `wsl.exe bash -lc pwd` probe returned `4294967295`. This batch produced 0 comparisons and 0 promotions. The drafts remain in `nonmatching/`; compiled-object matches remain 45/7,126, isolated-link matches 41/7,126, and linked-game matches 0/7,126. The original `mwccps2.exe` was not run.


## Uncovered-leaf continuation (2026-12-14)

The current export file contains 120 entries in the 2-to-25-instruction range, and every one already has a corresponding `.cpp` in `src/` or `nonmatching/`. This continuation found 0 eligible new leaves; it added no source and did not change `config/leaf_drafts.json`. `work/active_batch.json` was written as an empty list. The one requested builder invocation rejected it before compilation because the script requires exactly 20 unique addresses (`got 0`). No comparisons or promotions occurred. This does not change boundary-validation or match counts.

## 2026-12-14 full leaf-draft build and comparison

The configured leaf ranges were reconciled with the contiguous Ghidra instruction listings in `work/uncovered_leaves.tsv`; 78 configured ranges were validated from those listings. The misaligned extents were corrected, including `0x00249F40` and `0x0024A020`. The drafts for `0x002482A0` and `0x00249510` were corrected against their listings. `0x002482A0` uses relocatable-object objdiff comparison because objdiff rejects the linked ELF's section metadata; its isolated link is independently checked for exact code extent and bytes. `0x00249510` accesses `0x00389C40` as an absolute address because it lies outside the active `$gp` range.

`build_leaf_drafts.py --sdatathreshold 8` completed all 218 configured entries with successful isolated links. `compare_mwcc_objects.py --promote` wrote 219 comparison records including the pilot, found 69 exact non-pilot matches, and promoted 25 matching drafts in that run. The subsequent `function_progress.py --write` completed successfully. Current totals: 322 validated boundaries; 70 exact compiled-object matches; 70 `.cpp` files in `src/`; 149 `.cpp` drafts in `nonmatching/`; zero full-game matches. The original `tools/mwccps2.exe` was not run.

## Offline SDK filter and medium-function queue (2026-12-14)

The [exclusion manifest](../config/ee_library_exclusions.tsv) and `scripts/mark_ee_libraries.py` annotate the local registers before the headless scan. Evidence and the unresolved `libsd` and MSL archive boundaries are in the [executable map](EXECUTABLE_MAP.md). The original Ghidra denominator remains unchanged.

The read-only scanner exported 60 previously unsourced 26–80-instruction leaves and 60 previously unsourced 2–40-instruction functions with one or two direct `jal` calls. The queue is local at `work/uncovered_leaves.tsv`. Its `FUNCTION` rows include the candidate kind and call count. The export requires a contiguous listing, a return and in-range delay slots. It skips known SDK and runtime entries, syscalls, thunks, indirect calls and external jumps.

The local build at small-data threshold 8 promoted `0x0024BC20`, `0x0024BCB0`, `0x0024BD80`, and `0x0024BDF0` after 100% objdiff and independent byte comparisons with the isolated links. Five setters remain drafts. Their canonical differences include branch scheduling and, for the flag setters, the instructions used to update the bit. Type and shift evidence is in [the executable map](EXECUTABLE_MAP.md#partial-gp-record-at-0x00340978).
## 2026-12-14 uncovered-leaf boundary review

A batch of 20 previously unsourced entries was selected from `work/uncovered_leaves.tsv` after excluding all addresses already represented in `src/` or `nonmatching/`. The review checked the exported instruction sequence from each entry in four-byte increments and included the final instruction's delay slot in the inclusive extent. For control-transfer instructions, the slot is the following listed instruction and remains inside the recorded range; each range ends at that slot's address plus three. The local register records the exact per-entry evidence and extent. These ranges are reviewed against the export, not independently validated against a canonical ELF byte comparison.

The batch contains 14 short two-call wrappers and six short one-call routines with simple state updates. All 20 have C++98 drafts under `nonmatching/`, use `extern \"C\"` entry points prefixed `func_`, and declare direct-call destinations with eight-digit uppercase addresses. No GP-relative globals were observed in these 20 instruction lists. The source drafts remain nonmatching until the batch comparison report provides evidence.

## 2026-12-14 medium-leaf and call-wrapper drafts

Twenty previously unsourced queue entries were selected using the sixth and seventh `FUNCTION` fields (candidate kind and direct-call count): nineteen `direct_calls` entries with 14–35 listed instructions and one 54-instruction leaf. For each entry, the saved listing was reviewed in four-byte address order from its entry through the final return delay slot. The inclusive ends are recorded in `config/leaf_drafts.json`; the local `work/function_inventory.tsv` rows retain their existing classification and review notes, with boundary evidence and source mapping appended. Every listed direct branch target stays inside its recorded interval. This is listing-based boundary evidence, not an independent canonical-ELF boundary or byte-match result.

The C++98 drafts are in `nonmatching/func_001E03A0.cpp`, `func_001E0A00.cpp`, `func_001E0A90.cpp`, `func_001E1620.cpp`, `func_001E2150.cpp`, `func_001E21B0.cpp`, `func_001E3C20.cpp`, `func_001E3CD0.cpp`, `func_001E4230.cpp`, `func_001E42B0.cpp`, `func_001E46B0.cpp`, `func_001E4950.cpp`, `func_001E5770.cpp`, `func_001E57B0.cpp`, `func_001E5E40.cpp`, `func_001E6130.cpp`, `func_001E61F0.cpp`, `func_001E8530.cpp`, `func_001E9010.cpp`, and `func_001E90B0.cpp`. Direct callees use `func_` names and uppercase eight-digit addresses. No GP-relative global access appeared in the reviewed instruction lists. Draft semantics and source mappings remain provisional; build, promotion, and progress accounting are deferred to the requested post-loop commands.


## Expanded uncovered leaf draft batch (2026-12-14)

Twenty previously unsourced candidates were selected in queue order using FUNCTION kind and direct-call count: 26 to 80 instruction leaves or 2 to 40 instruction entries with one or two direct calls. Each listing was checked for its entry, contiguous instruction sequence, and final instruction including its four-byte delay slot; recorded ends are the last byte of that instruction. The direct non-call branch targets were checked to stay inside the proposed intervals. Extents were recorded in `config/leaf_drafts.json`; existing inventory rows, classifications and prior rows were preserved while these entries received boundary evidence notes. Draft C++ lives in `nonmatching/`, with direct callees named `func_` plus the uppercase eight-digit address. Names, semantics and function status remain provisional.

| Entry | Range | Instructions | Kind/calls |
| --- | --- | ---: | --- |
| `0x00209240` | `0x00209240-0x0020926F` | 12 | direct_calls/2 |
| `0x00209BC0` | `0x00209BC0-0x00209BEF` | 12 | direct_calls/2 |
| `0x0020A200` | `0x0020A200-0x0020A277` | 30 | direct_calls/1 |
| `0x0020A8C0` | `0x0020A8C0-0x0020A8F3` | 13 | direct_calls/1 |
| `0x0020AD90` | `0x0020AD90-0x0020AE1B` | 35 | direct_calls/1 |
| `0x0020B650` | `0x0020B650-0x0020B6CB` | 31 | direct_calls/1 |
| `0x0020B6D0` | `0x0020B6D0-0x0020B6FF` | 12 | direct_calls/2 |
| `0x0020BDE0` | `0x0020BDE0-0x0020BE5B` | 31 | direct_calls/1 |
| `0x0020BE60` | `0x0020BE60-0x0020BE8F` | 12 | direct_calls/2 |
| `0x0020D720` | `0x0020D720-0x0020D75B` | 15 | direct_calls/2 |
| `0x0020D7D0` | `0x0020D7D0-0x0020D82F` | 24 | direct_calls/1 |
| `0x0020D830` | `0x0020D830-0x0020D88F` | 24 | direct_calls/2 |
| `0x0020DA50` | `0x0020DA50-0x0020DA7F` | 12 | direct_calls/2 |
| `0x0020DDF0` | `0x0020DDF0-0x0020DE1F` | 12 | direct_calls/2 |
| `0x0020E340` | `0x0020E340-0x0020E38F` | 20 | direct_calls/2 |
| `0x00210290` | `0x00210290-0x00210367` | 54 | leaf/0 |
| `0x002109C0` | `0x002109C0-0x002109EF` | 12 | direct_calls/2 |
| `0x00210E60` | `0x00210E60-0x00210E9B` | 15 | direct_calls/2 |
| `0x00210F70` | `0x00210F70-0x00210FA3` | 13 | direct_calls/2 |
| `0x00211670` | `0x00211670-0x002116A3` | 13 | direct_calls/2 |


The post-loop native batch build was attempted with `build_leaf_drafts.py --nonmatching-only --sdatathreshold 8` and stopped at the initial `wsl.exe bash -lc pwd` probe (exit `4294967295`), before compilation. The promotion step was not run because it can write into validated `src/` files. After correcting the inclusive ends to include the last byte of each delay-slot instruction, `function_progress.py --write` completed and refreshed `docs/PROGRESS.md`. The original `mwccps2.exe` was not invoked.


## 2026-12-14 uncovered leaf draft review

Reviewed the first 20 previously unsourced eligible entries in export order from `work/uncovered_leaves.tsv`. Each selected `FUNCTION` record had either `direct_calls` with one or two calls and 2 to 40 instructions; its `INS` rows were contiguous four-byte addresses, and the recorded end is the last listed instruction plus its four-byte word size. This includes the terminal delay slot (typically the `nop` after `jr ra`). The ranges were added to `config/leaf_drafts.json`; inventory rows are marked `triaged_candidate` with provisional extent evidence only. The exported listing does not independently validate the bytes or function boundaries against the canonical ELF, so these entries are not recorded as boundary-validated. The C++98 drafts are in `nonmatching/` and remain unverified.


## 2026-12-14 uncovered-leaf continuation

Selected the first 20 previously unsourced eligible entries in export order from `work/uncovered_leaves.tsv`, excluding addresses represented under `src/` or `nonmatching/`. Each `FUNCTION` row was screened using its sixth-column kind and seventh-column direct-call count; the selection consists of 19 `direct_calls` candidates with 1 or 2 calls and 2?40 instructions, plus one additional? The queue yields 20 `direct_calls` candidates in this batch. For each candidate, the corresponding `INS` rows were checked for four-byte contiguous addresses, entry alignment and the final return delay-slot instruction. The recorded inclusive end is the last listed instruction address plus three. Direct call targets are recorded in the local inventory evidence notes. No GP-relative global operands occur in the selected listings, so no new GP declarations were needed.

The drafts are in `nonmatching/func_00220B80.cpp`, `func_00221400.cpp`, `func_00221890.cpp`, `func_002218C0.cpp`, `func_00221B80.cpp`, `func_00221BD0.cpp`, `func_00222580.cpp`, `func_00222610.cpp`, `func_00222DF0.cpp`, `func_00222E40.cpp`, `func_002234C0.cpp`, `func_00223C40.cpp`, `func_00223CA0.cpp`, `func_00224370.cpp`, `func_00224F70.cpp`, `func_00225620.cpp`, `func_00226E10.cpp`, `func_00228230.cpp`, `func_002282A0.cpp` and `func_00229410.cpp`. Entries and ends are registered in `config/leaf_drafts.json`; the existing register rows and their other fields were retained, with source mapping and listing evidence added. These are listing-reviewed extents, not independent ELF boundary validation or byte matches. Build, promotion and progress commands are deferred until after this drafting loop; no original compiler was invoked.

## 2026-12-14 offline comparison registration and candidate export

The leaf builder manifest now includes 40 existing drafts that previously had no comparison range. Twenty use their reviewed ends from the register. The other twenty use provisional ends from the local Ghidra audit, checked for a single range, an executable instruction at the entry, four bytes per instruction, and a canonical return and delay slot at the reported end. Their register review states are preserved.

The read-only Ghidra scan exported 120 addresses without existing sources in `work/uncovered_leaves.tsv`. It found 19 eligible leaves of 81–200 instructions and filled the queue with 101 callers of 41–100 instructions containing direct calls. SDK and runtime classifications were applied using the existing library evidence. Exported extents are provisional comparison leads.

The partial C++98 layouts in `include/game_task_layouts.hpp` come from two task setup routines. The listings for `0x00222580` and `0x00223C40` both load a halfword at object offset `0x27A`. The former also stores a word at `0xA48`. The payload sizes come from the immediate allocation sizes passed to `0x0013F9F0`. In `include/game_float_counters.hpp`, the owner pointer at `0x78` and float fields at `0x10` and `0x20` come from the single-precision load/store pairs in `0x0020D7D0` and `0x001F80A0`. The field semantics remain provisional.

## 2026-12-14 local build recovery and next candidate wave

The threshold-8 build recovered the four failures in the previous final log. Removing UTF-8 byte-order marks and declaring fixed C++98 prototypes corrected the two task setup drafts at `0x00220700` and `0x00222820`. At `0x00222960` and `0x002016C0`, fixed single-precision parameters match the EE call registers and avoid the unintended `fptodp` references. All four drafts compile and link locally.

[game_effect_layouts.hpp](../include/game_effect_layouts.hpp) records the shared task setup vectors at `0x40` and `0x50` and the words at `0x60` through `0x6C`. The fade update independently shows the target pointer at `0x54`, countdown at `0xD0`, and float at `0xD4`. A C++98 compile with the EE compiler checked the field offsets.

The local read-only export filled the next queue with 120 previously unsourced functions in the 201 to 400 instruction range. The workflow and offline scan entry point are recorded in [MATCHING_WORKFLOW.md](MATCHING_WORKFLOW.md#offline-candidate-wave).

## 2026-12-14 power-loss audit and next candidate wave

The persisted logs contain completed summaries for Rounds 1–5 and a scanner transcript for Round 6. All 40 round sources agree with their manifest extents and inventory source paths. All 580 C++ files pass the local PS2DEV C++98 syntax check. The isolated linker initially rejected Round 5's `func_00283140` because out-of-line helpers preceded its entry. Declaring the helpers inline recovered the isolated comparison while keeping the source in `nonmatching/`. Targeted retries also resolved the equivalent entry-placement errors in Rounds 1 and 4 and checked the single-precision call and square-root fixes against the canonical listings.

The 40 round drafts now have local comparison reports, with no exact promotions in this pass. The unfiltered threshold-8 build results and retry logs are under `work/`. Remaining older drafts without reports require further runtime call or floating-point type review. [Current progress](PROGRESS.md)

The read-only scanner exported 188 unseen candidates. Of these, 177 have 150–350 instructions and 11 have 351–394. All 188 passed the source-coverage, contiguous-instruction, return-delay-slot, and SDK/runtime exclusion checks. The queue continues to carry provisional extents. [Offline scan and automation](MATCHING_WORKFLOW.md#offline-candidate-wave)
