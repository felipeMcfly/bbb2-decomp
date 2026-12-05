# Executable map (first pass)

This document records structural facts about the current `SCPS_151.19` target and the limits of the first Ghidra range audit. It is not yet a code/data map: the ELF has no useful section split, and Ghidra's single executable memory block cannot establish that every decoded instruction is code.

## Target identity

The analyzed input is `SCPS_151.19`, target id `SCPS_151.19-ptbr-pre-widescreen`, with 2,361,392 file bytes and SHA-256 `0A298F2D051B74B79A6B03632299EF2244604203340A5ADE45FE4D27044F985A`. The fingerprint is also recorded in [target.json](../config/target.json). Its relationship to the Japanese retail executable remains unverified.

## ELF geometry

The file is ELF32, little-endian, executable (`ET_EXEC`), MIPS machine id 8, with entry point `0x00100008`. The entry point begins the first Ghidra candidate body (`entry`, 448 reported bytes); that boundary still needs validation.

| ELF range | File offset | Virtual range | File bytes | Memory bytes | Flags | Interpretation |
| --- | ---: | --- | ---: | ---: | --- | --- |
| PT_LOAD 0 | `0x80` | `0x00100000-0x003405FF` | `0x240600` | `0x28B100` | R/W/X | File-backed load image followed by a zero-fill tail |
| PT_LOAD 1 | `0x240680` | `0x0038B100` | `0` | `0` | R/W | Empty segment; contributes no loaded bytes |

PT_LOAD 0 therefore has a zero-fill tail at `0x00340600-0x0038B0FF`, length `0x4AB00`. It is consistent with the GP-relative accesses at `0x001001E0` and `0x001001F0` resolving to `0x00340608` and `0x00340600`; those two routines remain provisional candidates.

The section table has eight entries, but no useful `.text`, `.data`, `.rodata`, or `.bss` split. `.strtab` and `.symtab` have zero size. The named metadata sections are `.shstrtab` (file offset `0x240680`, size `0x2D`), `.comment` (`0x2406AD`, size `0x2B`), and `.reginfo` (`0x2406D8`, size `0x18`). `.reginfo` records GP `0x00348170`. The `.comment` string identifies `MW MIPS C Compiler (2.4.1.01) PlayStation2`; it identifies the compiler family/build string, not the exact compiling toolchain or flags.

Ghidra maps the file-backed PT_LOAD as one initialized R/W/X block, `SECTION4`, from `0x00100000` through `0x003405FF`. All 7,126 current entries lie in it. This is a loader permission on the whole segment, not proof that the whole range is code.

## Listing audit

The reproducible Ghidra script [ExportRangeAudit.java](../scripts/ExportRangeAudit.java) reports initialized bytes, the union of Ghidra candidate bodies, decoded instruction bytes inside and outside those bodies, defined data bytes, and entry counts per 4 KiB page. It also groups contiguous decoded instructions outside candidate bodies into runs. [ExportUncoveredRunSignals.java](../scripts/ExportUncoveredRunSignals.java) adds flow/reference counts and short start/end instruction descriptions for local triage. The scripts were run read-only against the saved Ghidra project with `-noanalysis`; outputs are local under ignored `work/` and are not committed.

For the 2,360,832 file-backed bytes, the current listing reports:

| Ghidra listing category | Bytes | Share of initialized image | Meaning |
| --- | ---: | ---: | --- |
| Instructions inside the union of candidate function bodies | 1,932,876 | 81.9% | Candidate coverage, not validated functions |
| Instructions outside all candidate bodies | 181,176 | 7.7% | Could be omitted code, data decoded as instructions, or other unassigned bytes |
| Defined data outside those instruction ranges | 30,204 | 1.3% | Ghidra data definitions, not a complete data map |
| Remaining bytes not represented by those listing categories | 216,576 | 9.2% | Undefined or otherwise unclassified in this summary |

These are mutually exclusive listing counts from the current Ghidra program, not semantic classifications or a byte-coverage score. The audit found 1,848 contiguous runs outside candidate bodies, totaling 181,176 bytes. Do not add or subtract entries from the candidate inventory based on these counts alone.

At a coarse level, candidate bodies are present from the start of the image through the late `0x0031Dxxx` area, with gaps. From `0x0031E000` to the end of the file-backed load, the current register has no entries and Ghidra has defined data in some pages, while many bytes remain undefined. Treat this as a data-heavy tail hypothesis, not a verified `.rodata` boundary.

### High-priority review ranges

- The corridor `0x001E6F68-0x001E8523` contains several large contiguous instruction runs outside every candidate body. The largest are `0x001E76E0-0x001E8523` (3,652 bytes, 913 instructions), `0x001E7150-0x001E76A3` (1,364 bytes, 341 instructions), and `0x001E6F68-0x001E7133` (460 bytes, 115 instructions). It has direct branch references from neighboring addresses and calls into registered candidates. The candidate register jumps from `0x001E66A0` to `0x001E8530` across this corridor. This is strong evidence of unrepresented code or a boundary problem, but the exact function starts and ends are not established.
- The local supplement `work/provisional_function_entries.tsv` now contains 306 leads outside the original export: 111 triaged and 195 awaiting review. Six triaged leads lie in the `0x001E6F68-0x001E8523` corridor; three other large runs were manually reviewed for frame setup, return sequence, references, and adjacency to registered candidates. A Ghidra direct-reference pass found 103 additional proposed entries with exact data words equal to their entry address, excluding cached/uncached aliases. Together with four pointer-backed corridor leads, all 107 intervals have a follow-up extent audit in ignored `work/exact_pointer_review_audit.tsv`: every interval is gap-free, none has an incoming control-flow reference from outside, 95 contain `jr ra`, and 12 are two-instruction stubs. Six stubs jump to the shared body at `0x001E76E0`; four point to the stack-framed body at `0x00169730`; two point to the body at `0x00177090`. The Ghidra audit reports 11 outgoing jump references: six corridor stubs plus five tail-transfer sites that restore the stack, load a literal into `a1` in the delay slot, and transfer to a shared body whose first instruction allocates its own frame. Ghidra classifies the six `j` instructions to `0x00169730` and `0x00177090` as call references; their instruction and delay-slot forms were reviewed directly. These proposed boundaries remain provisional. Twenty entries received detailed extent review: `0x001916E0`, `0x0015E830`, `0x0015EBD0`, `0x00165DB0`, `0x001665A0`, `0x001669E0`, `0x00166DA0`, `0x00168ED0`, `0x001692F0`, `0x00169EA0`, `0x0016A290`, `0x0016ABE0`, `0x00176500`, `0x00176680`, `0x00176690`, `0x00176810`, `0x00176AF0`, `0x00176B00`, `0x001795F0`, and `0x00179C50`; their extents contain 317, 227, 108, 95, 41, 109, 61, 252, 93, 27, 148, 86, 96, 2, 90, 184, 2, 114, 244, and 83 contiguous instructions, respectively. The proposed extent for `0x00168ED0` ends at `0x001692BF`, after its return delay slot; the separate pointer-backed stub at `0x001692C0` is recorded independently. The revised extent for `0x00176500` ends at `0x0017667F`, after its return delay slot; its pointer-backed stub at `0x00176680` is recorded separately. The proposed extent for `0x00176810` ends at `0x00176AEF`, after its return delay slot; its pointer-backed stub at `0x00176AF0` is recorded separately. The four stubs at `0x00168EC0`, `0x001692C0`, `0x001692D0`, and `0x001692E0` jump to `0x00169730`; the stubs at `0x00176680` and `0x00176AF0` jump to `0x00177090`. Each has an exact data pointer and an argument literal in the delay slot. All starts and ends remain provisional. A wider scan considered 394 runs of at least 64 bytes (159,148 bytes total); 294 start with a stack allocation/`ra` save and end with `jr ra`/stack restore. Two overlap earlier corridor leads; the other 292 were queued before later manual reviews. Prologue/epilogue shape remains a triage signal, not proof of exact function bounds. This signature scan does not classify the 1,454 shorter runs or leaf functions without a stack frame.
- The five triaged entries in the corridor are `0x001E7150`, `0x001E76B0`, `0x001E76C0`, `0x001E76D0`, and `0x001E76E0`. The first and last have conventional prologue/epilogue shapes; the three middle entries are 8-byte tail stubs. Words at `0x0032C220-0x0032C22C`, read directly from the ELF, point to four entries (`0x001E76D0`, `0x001E76C0`, `0x001E76B0`, `0x001E7150` respectively). The tail stubs jump to `0x001E76E0`. Three other triaged runs are `0x0015C530-0x0015D3EF`, `0x00203F60-0x00204AA3`, and `0x002FDE00-0x002FE6EF`; each has a stack prologue/epilogue, and each ends immediately before or within 12 bytes of the next registered entry. They remain candidates with provisional ends and have not been merged into the original Ghidra export.
- The late range around `0x0031B000–0x0031DFFF` contains both candidate bodies and Ghidra-defined data. In particular, a candidate there includes COP0/TLB instructions. This could be system or SDK code, but the current evidence does not identify its provenance or delimit an embedded module.
- Defined data becomes common in pages from `0x0031E000` upward, while the candidate entries stop at `0x0031CEE8`. This is a useful provisional code/data transition to investigate, not a confirmed section boundary. A few instructions outside candidate bodies also appear in the data-heavy tail.

## What remains before calling the map complete

1. Continue detailed disassembly review of the 74 exact-pointer leads still awaiting it. Then review remaining control-flow references for all 306 supplementary leads, inspect the `0x001E6F68-0x001E8523` corridor, and classify the 1,454 shorter runs and leaf-code patterns. Decide whether each represents a function, fragment, or data. Reconcile validated additions against the original 7,126-entry baseline; do not replace that baseline silently.
2. Validate the late code/data transition by examining references, strings, tables, alignment, and function body endpoints. Do not classify an SDK/library range from COP0 instructions alone.
3. Partition the loaded image into evidence-backed code, data, SDK/library, and embedded-module ranges. Record uncertainty and preserve every original Ghidra entry in the candidate register.
4. Compare the zero-fill tail to Ghidra's GP-relative references and other data xrefs, then define BSS objects only when readers provide evidence.

`ExportRangeDetails.java` can write selected instruction/reference listings to ignored `work/` for local review. Do not commit its raw disassembly output.
