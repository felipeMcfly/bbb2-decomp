# Executable map

This document records the ELF layout, the Ghidra listing audit, and evidence for selected code, SDK and data ranges in `SCPS_151.19`. The ELF loads these ranges into a single R/W/X block. Classification comes from the bytes and their references.

## Target identity

The analyzed input is `SCPS_151.19`, target id `SCPS_151.19-ptbr-pre-widescreen`, with 2,361,392 file bytes and SHA-256 `0A298F2D051B74B79A6B03632299EF2244604203340A5ADE45FE4D27044F985A`. The fingerprint is also recorded in [target.json](../config/target.json). Its relationship to the Japanese retail executable remains unverified.

## ELF geometry

The file is ELF32, little-endian, executable (`ET_EXEC`), MIPS machine id 8, with entry point `0x00100008`. The entry point begins the 448-byte Ghidra body named `entry`. The SDK and runtime attribution below identifies the startup services used there.

| ELF range | File offset | Virtual range | File bytes | Memory bytes | Flags | Interpretation |
| --- | ---: | --- | ---: | ---: | --- | --- |
| PT_LOAD 0 | `0x80` | `0x00100000-0x003405FF` | `0x240600` | `0x28B100` | R/W/X | File-backed load image followed by a zero-fill tail |
| PT_LOAD 1 | `0x240680` | `0x0038B100` | `0` | `0` | R/W | Empty segment; contributes no loaded bytes |

PT_LOAD 0 therefore has a zero-fill tail at `0x00340600-0x0038B0FF`, length `0x4AB00`. It is consistent with the GP-relative accesses at `0x001001E0` and `0x001001F0` resolving to `0x00340608` and `0x00340600`. Both routine extents are now validated through their return delay slots.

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

- Before the SDK survey, the local supplement `work/provisional_function_entries.tsv` held 311 triaged leads outside the original export. Six triaged leads lie in the `0x001E6F68-0x001E8523` corridor; six other large runs were manually reviewed for frame setup, return sequence, references, and adjacency to registered candidates. A Ghidra direct-reference pass found 105 additional proposed entries with exact data words equal to their entry address, excluding cached/uncached aliases. Together with four pointer-backed corridor leads, all 109 intervals have a follow-up extent audit in ignored `work/exact_pointer_review_audit.tsv`: every interval is gap-free, none has an incoming control-flow reference from outside, 95 contain `jr ra`, and 14 are two-instruction stubs. Six stubs jump to the shared body at `0x001E76E0`; four point to the stack-framed body at `0x00169730`; two point to the body at `0x00177090`. The Ghidra audit reports 13 outgoing jump references: six corridor stubs, five tail-transfer sites that restore the stack and set a literal in `a1` in the delay slot before transferring to a shared body, and two pointer-backed stubs to `0x0015DE40` that set `a1` in their delay slots. Ghidra classifies the six `j` instructions to `0x00169730` and `0x00177090` as call references; their instruction and delay-slot forms were reviewed directly. These proposed boundaries remain provisional. One hundred forty-five entries received detailed extent review: `0x001916E0`, `0x0015DE20`, `0x0015DE30`, `0x0015DE40`, `0x0015E830`, `0x0015EBD0`, `0x00163CF0`, `0x00165DB0`, `0x00165F60`, `0x00269BD0`, `0x00183620`, `0x001A1FA0`, `0x001665A0`, `0x001669E0`, `0x00166DA0`, `0x00168ED0`, `0x001692F0`, `0x00169EA0`, `0x0016A290`, `0x0016ABE0`, `0x00176500`, `0x00176680`, `0x00176690`, `0x00176810`, `0x00176AF0`, `0x00176B00`, `0x001795F0`, `0x001E2CE0`, `0x0019A230`, `0x001A1830`, `0x00267950`, `0x00179DD0`, `0x00179C50`, `0x001ED270`, `0x00214420`, `0x00280400`, `0x00271840`, `0x0027AE70`, `0x001CA400`, `0x001CA7A0`, `0x0027AA90`, `0x0027ADF0`, `0x0026F4E0`, `0x001CA7D0`, `0x001D8330`, `0x0026F7D0`, `0x00263E20`, `0x00292BD0`, `0x00293180`, `0x00297400`, `0x00293F60`, `0x00292690`, `0x00282670`, `0x0027F660`, `0x00291B80`, `0x00282A50`, `0x00297600`, `0x002977A0`, `0x00266780`, `0x0027F1E0`, `0x002989B0`, `0x0027D170`, `0x00297FD0`, `0x00297A20`, `0x00261D00`, `0x00261C10` and `0x0016B3D0`, `0x0016F870` `0x00170A40` `0x00171C80` `0x00171FA0` `0x00172D70` `0x00174310` `0x00178530` `0x00180940` `0x00180D00` `0x00181430` `0x001899D0` `0x00189F10` `0x0018FA00` `0x001931A0` `0x0019E910` `0x001A0610` `0x001A3460` `0x001A3980` `0x001AA6A0` `0x001AB220` `0x001AD730` `0x001AEE90` `0x001AFE90` `0x001B32B0` `0x001B3830` `0x001B9220` `0x001BF0A0` `0x001C0210` `0x001C2D20` `0x001C3560` `0x001C4420` `0x001C4770` `0x001C6710` `0x001C69E0` `0x001C6CC0` `0x001C89D0` `0x001CBA20` `0x001CBA80` `0x001D3A80` `0x001D4AD0` `0x001D8F30` `0x001D9240` `0x001D95C0` `0x001DA8F0` `0x001DAFC0` `0x001DE2D0` `0x001DEF00` `0x001E16B0` `0x001E3350` `0x001E3760` `0x001E4300` `0x001E5810` `0x001E8830` `0x001E9070` and `0x001EB070` and `0x001ED840` and `0x001ED8F0` and `0x001EF470` and `0x001EFD40` and `0x001F10B0` and `0x001F16A0` and `0x001F5810` and `0x001F5C40` and `0x001F64C0` and `0x001F75F0` and `0x00208F90` and `0x00209280` and `0x00209C00` and `0x0020B710` and `0x0020BEA0` and `0x0020DA90` and `0x0020DE30` and `0x00210550` and `0x00210A00` and `0x0021B4D0`; their extents contain 317, 2, 2, 627, 227, 108, 226, 95, 324, 162, 271, 228, 41, 109, 61, 252, 93, 27, 148, 86, 96, 2, 90, 184, 2, 114, 244, 295, 116, 220, 275, 169, 83, 279, 120, 57, 157, 207, 232, 2, 216, 2, 177, 334, 186, 207, 132, 41, 30, 17, 30, 219, 108, 26, 26, 165, 17, 71, 25, 51, 17, 32, 55, 69, 25, 17, 29, 112, 31, 28 and 30, 112, 30, 18, 18, 36, 28, 35, 64, 28 and 112, 112 and 31, 112 and 22 and 80 and 306 and 48 and 39 and 25 and 206 and 23, 23 and 53 and 141 and 24, 24 and 30 and 24, 24 and 29 and 18 and 171 and 24 and 38 and 30 and 48 and 40 and 24 and 24 and 37 and 30 and 511 and 24 and 48 and 29 and 30 and 38 and 16 and 223 and 38, 63, 20, 112, 50, 50, 32, 52, 57, 46, 18, 64, 313, 24, 24, 38, 48, 61, 42 and 163 contiguous instructions, respectively.
- Three other triaged runs are `0x0015C530-0x0015D3EF`, `0x00203F60-0x00204AA3`, and `0x002FDE00-0x002FE6EF`; each has a stack prologue/epilogue, and each ends immediately before or within 12 bytes of the next registered entry. They remain candidates with provisional ends and have not been merged into the original Ghidra export.
- The late range around `0x0031B000-0x0031DFFF` contains both candidate bodies and Ghidra-defined data. In particular, a candidate there includes COP0/TLB instructions. This could be system or SDK code, but the current evidence does not identify its provenance or delimit an embedded module.
- Defined data becomes common in pages from `0x0031E000` upward, while the candidate entries stop at `0x0031CEE8`. This is a useful provisional code/data transition to investigate, not a confirmed section boundary. A few instructions outside candidate bodies also appear in the data-heavy tail.

### Latest structural triage (local evidence)

The headless Ghidra pass selected 742 unique entries across the 401 multi-range and 341 eight-byte queues. It captured branch/call/return delay-slot instructions, RA references and stack save/restore patterns in the disassembly, and incoming references. Ghidra's stored stack-frame size is zero for all 742, so that metadata did not provide frame evidence. The eight-byte queue contains 256 `jr ra` leaves and 85 direct-`j` stubs; the stubs commonly carry an argument in the delay slot. Multi-range bodies with several returns or a body range preceding the named entry remain the main atypical cases.

The 1,848 instruction runs outside candidate bodies were re-exported. All 1,454 runs shorter than 64 bytes were inspected instruction by instruction: 1,453 contain a call, branch, or return; 647 contain a return; 1,440 have incoming data references; none overlaps Ghidra-defined data. The only all-`nop` run is the four-byte `0x00100004` padding candidate. These signals support code-like interpretation for most runs but do not exclude data decoded as instructions; no boundaries were promoted. Per-run details stay in ignored `work/`.

## Verified code and data ranges

This pass compared the saved Ghidra listing and references with the little-endian words in the fingerprinted ELF. The intervals below are inclusive. Static control-flow checks count the delay-slot instruction at each transfer and treat linked calls as returning to the instruction after their delay slot. The three corridor bodies have no observed direct non-link transfers crossing their boundaries except for entry transfers to the start of the shared body. These results record local extents in the map. The original Ghidra inventory remains the baseline for its own coverage counts.

### Corridor `0x001E6F68-0x001E8523`

| Byte interval | Disposition and evidence |
| --- | --- |
| `0x001E6A50-0x001E7133` | One routine starting at the pointer in `0x0032C234`. It allocates `0x100` bytes and saves `ra`, `s0`, `s1` and `f20`. Its interior includes the entire `0x001E6F68-0x001E7133` run. The branch at `0x001E6F1C` enters that run at `0x001E6F68`, and the branch at `0x001E6FB0` loops back to `0x001E6DF8`. The matching restores precede `jr ra` at `0x001E712C`, with `sp += 0x100` at `0x001E7130`. Static traversal from the entry covers 432 instruction words, including the 115 in the tail, and skips nine zero words between internal blocks. |
| `0x001E7140-0x001E7147` | Pointer-backed tail stub, with `a1 = 0x4004` in the delay slot of `j 0x001E76E0`. |
| `0x001E7150-0x001E76A3` | Independent routine through the pointer at `0x0032C22C`. Its 341 words are reachable from the entry in the static traversal. The `0x40`-byte frame saves and restores `ra` and `s0`. The return at `0x001E769C` includes the stack restore at `0x001E76A0`. |
| `0x001E76B0-0x001E76B7`, `0x001E76C0-0x001E76C7`, `0x001E76D0-0x001E76D7` | Three pointer-backed tail stubs to `0x001E76E0`, with `a1` set to `0x4002`, `0x4001` and `0x4000` in their respective delay slots. |
| `0x001E76E0-0x001E8523` | Shared routine. Seven direct `j` instructions enter at `0x001E76E0`, including transfers from `0x001E6770`, `0x001E6780` and `0x001E6A40`. All 913 words are reachable in the static traversal. The `0xA0`-byte frame saves and restores `ra` and `s0-s2`. The return at `0x001E851C` includes the stack restore at `0x001E8520`. |

The first run is therefore an internal control-flow continuation of the framed routine at `0x001E6A50`. The actual pointer table resides at `0x0032C220` and is read by the dispatch at `0x001E6520` before `jr v0` at `0x001E6524`. The corridor's inter-entry gaps and the gap `0x001E8524-0x001E852F` contain only zeros, with no listing-defined data or incoming references. They are consistent with alignment padding.

### Structural queue sample

Reviewed three of the 401 multi-range entries, four of the 341 eight-byte entries and one supplementary leaf from the local `work/review_notes.md` shortlist. The end byte of a return or tail transfer includes all four bytes of its delay slot.

| Entry | Observed control transfer and extent |
| --- | --- |
| `0x00100200` | The listed body ends at `0x00100803`. Its last instruction pair branches from `0x001007FC` back to `0x00100720` and stores the incremented value at `$gp - 0x7B70 = 0x00340600` in the delay slot. The sampled body has no conventional return. |
| `0x001068E0` | The main body at `0x001068E0-0x001069EF` has a local return at `0x001069E8`, with stack restoration at `0x001069EC`. Its other exit jumps from `0x001069D4` to `0x00106728` and releases its frame in the delay slot. The routine at `0x001069F0` also jumps there from `0x00106B78`, also releasing its frame in the slot. Treat `0x00106728-0x0010674F` as a shared frameless tail. Its `jr ra` at `0x00106748` stores `v0` to `0x820(a0)` in the delay slot. |
| `0x0010AEF0` | Two exits restore `ra` and the saved registers, then use direct `j` to `0x0010B648` at `0x0010B030` and `0x0010B050`. Each delay slot releases the `0x40`-byte frame. The last exit ends at `0x0010B057`. |
| `0x001001C8` | Tail stub to `0x00112890`, with `a0 = 0` in the slot. Ends at `0x001001CF`. |
| `0x00131B00` | Tail stub to `0x00136F60`, loading `a0` from `$gp - 0x7A58 = 0x00340718` in the slot. Ends at `0x00131B07`. |
| `0x00151700` | Tail stub to `0x00149AB0`, with `a1 = 0x10` in the slot. Ends at `0x00151707`. |
| `0x002789A0` | Tail stub to `0x002789B0`, with `a1 = 0` in the slot. Ends at `0x002789A7` and has 253 incoming call references in Ghidra. |
| `0x002AE570` | Separate eight-byte leaf after the framed body's delay slot at `0x002AE56C`. The slot at `0x002AE574` sets `v0 = 0` (raw word `0x0000102D`). Its address is passed at `0x002AE6F4`. The initial note about a store at this leaf is incorrect. |

### Application, SDK and data anchors

| Byte interval | Classification and evidence |
| --- | --- |
| `0x001E6510-0x001E652B` and the corridor bodies above | Confirmed executable dispatch and handlers. The handlers use object fields such as `0x27E` and `0x294`, share local helpers including `0x00277AC0`, and transfer with selectors in the `0x4000` family. These patterns support an application-code attribution. The gameplay subsystem and source-module boundary remain open. |
| `0x00100AC0-0x00100E33`, `0x00100E38-0x00100EF3` | GS display setup and register programming with strong `libgraph` attribution. The first routine references the `sceGsDefDispEnv` diagnostic at `0x0033A1E8` through `0x00100E04`. The second writes to privileged GS registers including PMODE, DISPFB1/2 and DISPLAY1/2. Both call `0x00100998`, which returns `0x0031B910`, immediately after the `libgraph` version tag. [PS2SDK GS register reference](https://ps2dev.github.io/ps2sdk/gs__privileged_8h.html) |
| `0x001091C0-0x00109A5F` | 138 consecutive 16-byte EE syscall veneers, classified as SDK kernel interface code. Each loads the syscall ID into `v1`, executes `syscall` and returns via `jr ra` and its `nop` slot. The IDs agree with named Ghidra entries including `SetGsCrt` (`0x02`) and `sceSifSetDma` (`0x77`). [PS2 EE syscall reference](https://psi-rockin.github.io/ps2tek/index.html) |
| `0x0010A2E0-0x0010A3B7` | Kernel library code with direct `libkernl.a` attribution from the internal-error diagnostic at `0x0033A780`, referenced at `0x0010A354`, and calls to the named kernel thread wrappers at `0x00109510`, `0x00109490` and `0x00109550`. The full archive extent remains open. |
| `0x0031B900-0x0031B90F`, `0x0031BB40-0x0031BB4F` | File-backed SDK identification data. The ELF contains the 16-byte version tags `PsIIlibgraph2500` and `PsIIlibkernl2550`. Their addresses identify data islands and provide provenance for the library families. |
| `0x0031BDD0-0x0031BEFF` | System code candidate with TLB writes at `0x0031BE80` and `0x0031BEE4`. Archive ownership remains open. |
| `0x0032C220-0x0032C24F` | Confirmed file-backed dispatch table slice with 12 consecutive little-endian code pointers. The handler dispatcher scales `a1` by four, reads a pointer from this base and transfers with `jr v0`. The adjacent table has a distinct base reference at `0x0032C250`. |
| `0x0033A1E8-0x0033A21B`, `0x0033A780-0x0033A7A1` | File-backed, NUL-terminated SDK diagnostics referenced by the GS and kernel routines above. |
| `0x00340200`, `0x00340214-0x00340217` | File-backed small-data examples. The first is byte-loaded via `$gp - 0x7F70` at `0x00100720`. The second is word-loaded via `$gp - 0x7F5C` at `0x0012AC70`. |
| `0x00340600-0x0038B0FF` | Zero-fill data by ELF program-header geometry. Signed offsets from `$gp = 0x00348170` also reach `0x00340600`, `0x00340608` and `0x00340718`. Access widths and readers support local data objects. Section names and object boundaries still require evidence. |

The corridor's `sd`/`ld` pairs for `ra`, `sq`/`lq` pairs for saved registers, structured calls and scheduled delay slots fit compiled R5900 code and the ELF's Metrowerks compiler marker. The compiler string and GP-relative addressing identify useful patterns across the image. Archive attribution here rests on API behavior, diagnostic cross-references and embedded version records.

## SDK and runtime attribution pass

A scan of the canonical load image found seven 16-byte `PsII` version records. Ghidra cross-references from the records' neighboring data and from named diagnostics tie selected instruction ranges to those library families. The table gives evidence-backed code locations within each family. For discontiguous Ghidra bodies it cites the owning entry or lists the observed ranges. The gaps between anchors remain unassigned.

| Family | Version record | Code evidence |
| --- | --- | --- |
| `libgraph` | `0x0031B900-0x0031B90F` (`2500`) | `0x00100998-0x001009A3` returns `0x0031B910`. Both display routines in the preceding table call it. |
| `libdma` | `0x0031B940-0x0031B94F` (`2500`) | The timeout diagnostic at `0x0033A220` is passed from `0x00100F58-0x00100FC7` and `0x00100FC8-0x0010104B`. `0x001010B0-0x001010D7` and `0x001010D8-0x001011B3` use the channel data at `0x0031B950`. |
| `libipu` | `0x0031BAC0-0x0031BACF` (`2500`) | Strong attribution for `0x00108F78-0x001091AF`. Its instruction at `0x00108FFC` reads a quadword from `0x0031BAD0`, immediately after the tag. |
| `libkernl` | `0x0031BB40-0x0031BB4F` (`2550`) | In addition to the syscall block and diagnostic routine above, `0x00109A60-0x00109A6B`, `0x00109BA8-0x00109C23` and `0x00109C28-0x00109C9B` read or write the word at `0x0031BB50`. |
| `libcdvd` | `0x0031D240-0x0031D24F` (`2530`) | `0x00112BD8-0x00112C93` reads library state at `0x0031D250` and passes the CD/DVD callback diagnostic at `0x0033AAB8`. The routine at `0x00113830-0x00113B0F` also reads and writes that state. |
| `libpad` | `0x0031ECB0-0x0031ECBF` (`2500`) | `0x00114688-0x0011479B`, the body at entry `0x001147A0`, and `0x00114A00-0x00114BE3` reference PAD diagnostics. The body at `0x001147A0` also writes state at `0x0031ECC0`. |
| `libmc` | `0x0031ECF8-0x0031ED07` (`2540`) | The body at entry `0x00115A20` passes bind and memory-card server diagnostics. `0x00116700-0x0011676B` passes a memory-card RPC diagnostic. Additional state references at `0x0031ED08` come from several entries between `0x00115C18` and `0x00117110`. |
| `libmtap` | No `PsII` record found | Diagnostics identify the bodies `0x0030FA08-0x0030FC87`, `0x0030FC88-0x0030FCF3`, `0x0030FCF8-0x0030FD63`, `0x0030FD68-0x0030FDD3`, `0x0030FDD8-0x0030FE47` and `0x0030FE48-0x0030FEAB`. |

The Ghidra entry body `0x00100008-0x001001C7` is EE startup runtime. In particular, the raw words at `0x00100178` and `0x00100194` execute syscalls `0x3C` and `0x3D` for main-thread and heap setup. The routine `0x0010B648-0x0010B67F` saves `a1-a3` and `t0-t3` to a contiguous argument area and calls a shared formatter at `0x0010B058`. Kernel diagnostics use this runtime helper. The exact startup object and formatter archive remain unattributed. [EE syscall reference](https://psi-rockin.github.io/ps2tek/index.html) Â· [PS2SDK syscall definitions](https://ps2dev.github.io/ps2sdk/syscallnr_8h.html)

The seven version records occur in data among code and other linked objects. An ELF magic scan found only the outer EE header. The `.IRX` paths in the string pool establish disc dependencies, including `LIBSD.IRX`, and supply no EE archive extent. The stripped ELF supplies no linker map, and no matching Sony or Metrowerks runtime archives were available in the local project or downloads. Full archive extents remain open, including the code between anchor functions, the ownership of the late TLB routine, and the boundary between the SDK and the C runtime. Original archive members, an original linker map, or equivalent signatures that resolve member ownership would allow a stronger partition.

The local `work/sdk-audit.tsv` records the cross-references and the syscall survey. The syscall run comprises 56 entries already in the original register and 82 additional verified four-instruction bodies. The two GP leaves at `0x001001E0` and `0x001001F0` also received validated extents after checking their words, incoming calls, and trailing alignment. Supplementary counts and original register counts are reported in [PROGRESS.md](PROGRESS.md).

## Offline review of the late EE image

The saved Ghidra listing and canonical ELF expose two copied payload ranges. This explains why the late file-backed image includes instruction-shaped words and live data in the same pages.

| File-backed virtual range | Disposition and evidence |
| --- | --- |
| `0x0031CA60–0x0031D19F` | Embedded EE system image payload. The caller at `0x001129C8` passes this source and a length of `0x740` bytes. The copy code at `0x00112928` converts the byte count to a word count, which fixes the inclusive endpoint. This payload contains the last registered body at `0x0031CEE8–0x0031D0C7`. That body ends in a return with a `0xB0`-byte stack restore in the delay slot. |
| `0x0031D1A0–0x0031D1C7` | Second copied payload. The caller at `0x001129E0` passes this source with a `0x28`-byte length. |
| `0x0031D1C8–0x0031D1D7` | Confirmed slice of a system registration table, immediately after the payloads. The caller at `0x00112970` reads these two word pairs as settings and addresses. One pair points to the leaf at `0x00112928`. The table's full endpoint remains open. |
| `0x0031D240–0x0031D29B` | `libcdvd` tag followed by 19 mutable words at `0x0031D250–0x0031D29B`. The saved listing has writes to all 19 words from routines in the previously identified CD/DVD cluster. |
| `0x0031ECB0–0x0031ECF3` | `libpad` tag, state words at `0x0031ECC0` and `0x0031ECC4`, then an 11-entry pointer array at `0x0031ECC8–0x0031ECF3`. Targets include PAD state strings such as `DISCONNECT`, `STABLE` and `COMPLETE`. The `libmc` tag follows at `0x0031ECF8`. |

The saved xref and listing excerpts are in the ignored work/offline-sdk-boundaries.txt and work/offline-sdk-context.txt files. These are local landmarks for the late transition. The remaining gaps between payloads, SDK data and other embedded ranges still need attribution. Archive ownership of the TLB routine at `0x0031BDD0` remains open.

## Additional game-code leaves and referenced data

The next 20 leaf candidates were confirmed in the saved Ghidra listing as single-range functions with 2–25 instructions. Their inclusive extents and per-entry comparison results are in [FUNCTION_INVENTORY.md](FUNCTION_INVENTORY.md). New xrefs establish several data layouts used by these routines:

| Address or base | Observed layout | Evidence |
| --- | --- | --- |
| `0x0032CE10` | Six contiguous initialized 32-bit values, written as `1, 2, 2, 2, 2, 1` | Six absolute stores from `0x00200440` |
| `0x0032E6E8` | Lookup table with 36 records of `0x14` bytes; each record has a 16-bit field at `+0x08` and two 32-bit fields at `+0x0C` and `+0x10` | Bounds check `< 0x24` and indexed reads in `0x00238DD0` / `0x00238E10` |
| `0x00340920` | Pointer to a list head at `+0x04`; node `next` at `+0x04`, key at `+0x08`, flags at `+0x9F` | Linked traversal and flag updates in `0x00238320`, `0x00238400`, `0x00238600` |
| `0x00340904` context | 16-byte vector slots at `+0x1E0`, `+0x1F0`, `+0x210`, queue at `+0x230`, byte count at `+0x630`; mode/value bytes at `+0x204` and `+0x6A4` | Bounded queue operations and context updates in `0x00234B90`–`0x00234DE0` |
| GP-relative globals | `0x003408E0` (word), `0x003408E4` (byte), `0x003408E8` (byte), `0x003402D0` (word), `0x00340910` (word) | Stores/loads from the five newly drafted leaves |

These type and offset descriptions are provisional and recorded in [`ee_leaf_types.hpp`](../include/ee_leaf_types.hpp). The grouped ranges provide local landmarks only; they do not by themselves assign these functions to an SDK or game module.

## Library exclusions used by the game scan

[The exclusion manifest](../config/ee_library_exclusions.tsv) records individual entry addresses and inclusive ranges with evidence from the canonical ELF and the saved Ghidra listing. The inventory updater applies the module and evidence fields to the original and supplementary registers. Entries retain their existing boundary reviews and stay in their respective registers.

- `libkernel` (tagged `libkernl` in the ELF) includes the 138 veneers in the primary block and 16 additional registered veneers whose canonical words encode a syscall number load into `v1`, `syscall`, `jr ra`, and `nop`. The startup return path at `0x00112890` tail-transfers to the Exit veneer at `0x00109200`.
- `libgraph`, `libdma`, `libipu`, `libcdvd`, `libpad`, `libmc`, and `libmtap` exclusions use the tag-adjacent state, diagnostic references, or hardware register behavior listed above. The copied system payloads and privileged TLB routine have a system classification with archive ownership still open.
- The EE startup body at `0x00100200` references the `LIBSD.IRX` disc path at `0x0033A140` while loading the IOP modules. This supports an IOP bootstrap exclusion. The EE executable has no identified Sony `libsd` archive extent.
- The variadic wrappers at `0x0010B648` and `0x0010B680` call the formatter at `0x0010B058`. The `vfprintf` diagnostic at `0x0033B678` is referenced at `0x0011E7AC` by the body at `0x0011E020`. These routines have runtime exclusions. Exact MSL archive membership and C++ support boundaries still need matching archive members or equivalent signatures.

### Expanded offline library ranges

The interval manifest now includes 161 additional original Ghidra entries across the families below. The review used contiguous Ghidra listings, delay slots, cross-references and canonical bytes. Archive names are used where an identifying tag, diagnostic, or matching local library symbol supports them.

| Canonical range | Evidence |
| --- | --- |
| `0x00100808–0x001009A3`, `0x00100AC0–0x00100EF3` | GS setup and register programming call the accessor for the data following `PsIIlibgraph2500`. The display environment routine references the `sceGsDefDispEnv` diagnostic. |
| `0x00100F58–0x0010138F`, `0x001013E0–0x00101787` | DMA sync timeout diagnostic, channel table, scratchpad alias conversion, and DMAC setup and transfer wrappers. |
| `0x00109E30–0x00109F53`, `0x00109F70–0x0010A093` | Exact `_SyncDCache` and `_InvalidDCache` instruction signatures from the installed PS2SDK `libkernel.a`, followed by interrupt-wrapped adapters that call the matched routines. |
| `0x0010BD78–0x0010C5D7`, `0x0010C668–0x0010CD5B`, `0x0010CD88–0x0010D213` | SIF command/RPC routines. Exact `sceSifWriteBackDCache` instruction signature, kernel semaphore veneers, DMA dispatch and shared state at `0x0031BB70–0x0031BC0C`. |
| Seven spans in the CD/DVD and memory-card clusters | Direct references to the tag-adjacent CD/DVD words at `0x0031D250–0x0031D29B` and the memory-card state at `0x0031ED0C` establish 14 more entries. |
| `0x0011BE60–0x0011C16F`, `0x0011D258–0x0011D2B3` | C memory runtime routines equivalent to `memcmp`, `memcpy`, `memmove`, and `memset`, plus a variadic wrapper calling the existing `vfprintf` anchor. The exact MSL archive attribution and the C++ runtime extent remain open. |
| `0x00122B50–0x00122BCB`, `0x00123DA0–0x0012430B` | VU0 math code implementing cross product, distance, square root, vector operations and matrix transforms. The call interfaces and COP2 operations support the shared VU0 math classification. Exact Sony `libvu0` archive attribution remains open. |
| 13 spans within `0x001020E0–0x00108F0F` | MPEG decoder diagnostics identify the picture, slice and macroblock routines. The bounded direct-call graph ties decoder helpers to that code and the IPU interface. The manifest covers 77 registered entries, with separately mapped system-buffer accessors and unexplained gaps outside these spans. |
| `0x0031C480–0x0031C53F`, `0x0031C660–0x0031C913` | Hardware reads at `0xBC0003C0`, EE interrupt status at `0x1000F000`, and relocated kernel dispatch at `0x800747xx`. |

The MPEG spans establish decoder middleware behavior. The ELF string and cross-reference review yielded no identifying Sofdec or ADX anchor. CRI ownership and any separate ADX range remain unresolved. The exclusion manifest records the current evidence and exact endpoints. The scanner applies all three module prefixes and rejects bodies overlapping any exclusion interval.

### Follow-up on VU0, runtime and CRI

| Additional exclusion | Evidence from `SCPS_151.19` |
| --- | --- |
| `0x00124310–0x0012460B`, `0x00124960–0x00124A1B` | VU0 vector arithmetic and matrix composition. Transform wrappers call the shared kernels at `0x00122CA8`, `0x00122EB8`, `0x00122FD8` and `0x00124200`. The second range uses COP2 cross-product operations and a wrapper calling the same kernel twice. |
| `0x0011B088–0x0011B16B` | C locale validation, locale table accessor, and wrappers using the default runtime state. |
| `0x0011BD80–0x0011BE5F`, `0x0011D6E8–0x0011DC3B` | C memory and string primitives. The first scans bounded bytes for a repeated byte value. The second uses null-terminated comparison and copy loops, with count checks in the bounded variants. |

These intervals follow the observed library behavior and function extents. Comparisons against the installed PS2SDK, `libstdc++`, and `libsupc++` signatures supplied no additional archive-level matches for VU0 or C++ runtime. The case-insensitive ASCII and wide-string review found no CRI, Sofdec or ADX identifier that establishes ownership. The MPEG decoder remains excluded on its own evidence. Exact `libvu0`, MSL/C++ and CRI archive attribution remains open.

### Partial GP record at `0x00340978`

[game_record_40978.hpp](../include/game_record_40978.hpp) collects byte fields at `+0x2DC`, `+0x2DD`, `+0x362`, `+0x363`, and `+0x36C`, plus the halfword at `+0x366`. The adjacent drafts at `0x0024BB00` and `0x0024BB30` use `+0x363`. The getter and setter pairs at `0x0024BC20–0x0024BD33` use `+0x362`. The getters extract flag bits with `dsll32` and `dsrl32`. The setters' argument check masks to 16 bits and then uses arithmetic `sra`. Field names describe the observed operations and object identity is provisional.

## What remains before calling the map complete

1. Continue detailed disassembly review of the 72 exact-pointer leads still awaiting it and control-flow references for the supplementary leads. The 1,454 runs shorter than 64 bytes have initial structural evidence. Reconcile supported additions, including the corridor bodies, against the original 7,126-entry baseline.
2. Delimit the late code/data transition around the confirmed data islands by following references and function endpoints. The TLB routine still needs provenance evidence.
3. Resolve archive membership between the SDK anchors with matching library objects, linker information or equivalent evidence. Continue application module mapping from its dispatch and data references. Record uncertainty and preserve every original Ghidra entry in the candidate register.
4. Compare the zero-fill tail to Ghidra's GP-relative references and other data xrefs, then define BSS objects only when readers provide evidence.

`ExportRangeDetails.java` can write selected instruction/reference listings to ignored `work/` for local review. Do not commit its raw disassembly output.
