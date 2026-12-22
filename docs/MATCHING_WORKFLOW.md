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

The selector pilot has a confirmed build and flags. The exact commercial compiler and assembler provenance for the full image remains open. The local diagnostic unit below exercises the objdiff path. An exact-match report still requires validated function ranges and original linker context. `scripts/function_progress.py` now imports the saved-object comparison report and rechecks its target, source, object and function-byte fingerprints. Follow [REPOSITORY_LAYOUT.md](REPOSITORY_LAYOUT.md) for the separation between source files with exact object-byte evidence and nonmatching drafts.

`decomp-kit` documents a matrix of EE-GCC and Metrowerks builds and a compiler-probe workflow. We can use that matrix as research input, but keep this repository's public entry point ELF-based and use no Sly- or other game-specific function maps. See the [decomp-kit README](https://github.com/kira-502/decomp-kit).

## Compiler identification and local objdiff pilot

The ELF `.comment` contains `MW MIPS C Compiler (2.4.1.01) PlayStation2`. The same producer string appears in the release catalog for CodeWarrior 2.4 Engineering Build 0017, 3.0, 3.0.1, 3.0.3 and 3.0 build 22. The locally tested driver and linker identify themselves as Engineering Build 0017 on 2000-12-13. The driver SHA-256 is `98d3fb6fc362c6b28208e1cc05ff25e32b7c78ffca0c3114cde5392a67c06294`. The producer string therefore narrows the family without distinguishing these builds. [Metrowerks release catalog](https://daniel-mccarthy.github.io/MW/)

The header records `e_flags = 0x20924000` and `.reginfo` records `$gp = 0x00348170`. The standalone assembler emits little-endian MIPS ELF32 with `e_flags = 0x20924001` for the reference fixture. The differing low bit is `EF_MIPS_NOREORDER`, set for the fixture's `.set noreorder` directive. The header flags, GP-relative references and filled delay slots constrain the ABI and selected code generation. The executable does not preserve the original optimization, inlining or small-data threshold options. [MIPS ELF ABI](https://refspecs.linuxfoundation.org/elf/mipsabi.pdf)

A local `mwccps2.exe -c -o probe.o probe.c` run failed with FlexLM `-1,359` for feature `Win32_Plugins_MIPS_PS2` and produced no object. The separate assembler succeeded. Once a licensed compiler is available, the local 0017 help supports a first sweep of `-O0` through `-O4`, with `p` and `s` speed and size choices for optimizing builds. Prioritize `-O3` and `-O4` as hypotheses because that driver documents scheduling and tail-call optimization at those levels. Use multiple fingerprints before choosing a build or flags. The two GP leaves distinguish an address from a load, and the reviewed framed tail calls provide tests for register preservation and stack restoration in the delay slot. Compare the relocatable GP reference and the final linked bytes separately.

The tracked [objdiff configuration](../objdiff.json) defines two diagnostic units. The GP-load unit covers `0x001001F0-0x001001F7`. The preparation script checks the canonical ELF hash, extracts the two words from its file-backed load, packages them into a symbol named `gp_load`, and verifies the resulting object bytes. It creates the reference object only. Supply a user-built MIPS object at `work/objdiff/current/gp_load.o` to run the comparison. [objdiff v3.8.2](https://github.com/encounter/objdiff/releases/tag/v3.8.2)

```powershell
./scripts/prepare_objdiff_pilot.ps1 -AssemblerPath <path-to-asm_r5900_elf.exe>
objdiff-cli diff -p . -u probe/gp-load -o work/objdiff/diff.json gp_load
objdiff-cli report generate -p . -o work/objdiff/diagnostic-report.json
```

The test used objdiff-cli 3.8.2 in a separate directory. Its JSON outputs are in the ignored `work/objdiff/verification/` directory. An identical control scored 100% and an assembled control with its delay slot changed scored 70%. The latter also produced a JSON project report for one unit and one 8-byte function. These controls verify the object format, unit configuration and CLI output. The reference object carries the resolved GP displacement from the linked ELF. Original relocation information must be recovered separately. A real comparison still requires a compiler-built object and a link at the original GP/displacement. The diagnostic report carries no matching progress.

## Selector pilot

The verified [func_001B3040](../src/func_001B3040.cpp) uses **MWCPS2 3.0.1b210 (Built 060308)**, compiler ID `mwcps2-3.0.1b210-060308`, and the literal flags `-O4,p -lang=c++`. The historical scratch uses a switch with the same cases and omits the explicit C linkage declaration. A separate decomp.me compile request with the exact checked-in C++ returned zero differences. The returned ELF32 object defines the unmangled function in a relocation-free executable section. Its 88 bytes match `0x001B3040–0x001B3097` in the canonical ELF, including the last delay slot. The [evidence record](../config/decompme_results.json) pins the source, object, and target hashes. [Historical scratch](https://www.decomp.me/scratch/xsqCV)

The current Windows workflow runs offline with the open PS2DEV compiler, assembler and linker for the local build steps. The installed CodeWarrior is pending a valid license. The selector object from decomp.me is staged at `work/objdiff/current/func_001B3040.o`. The byte comparator reports file hashes and the first differing address, and exits with status 1 for a byte mismatch.

```powershell
./scripts/prepare_objdiff_pilot.ps1 -AssemblerPath <path-to-asm_r5900_elf.exe> -Unit selector
objdiff-cli diff -p . -u probe/selector -o work/objdiff/selector-diff.json func_001B3040
python3 scripts/verify_linked_function.py 0x001B3040 work/objdiff/current/func_001B3040.o --relocatable-symbol func_001B3040
python3 scripts/verify_linked_function.py 0x001B3040 work/selector-linked.elf
```

PS2DEV GNU ld 2.45.1 linked the saved object in a standalone executable at `0x001B3040` using [selector.ld](../config/selector.ld). The offline byte verifier confirmed all 88 bytes in its executable `PT_LOAD`. The verification record pairs the original object hash with the linked ELF hash. The full game link remains a separate milestone.

Use `./scripts/build_selector.ps1 -SyntaxOnly` for GNU C++ syntax checks or omit the switch to compile and link the selector. `probe/selector-ps2dev` is the objdiff unit for GNU output. GCC 15.2.0 produced 32 bytes with the recipe's `-O2` flags. Its first instruction is `0x2C820004`. The canonical 88-byte routine starts with `0x24020003`. The linked selector starts at `0x001B3040` and preserves the GCC object's 32 bytes. Objdiff reports 25.18% against the canonical selector. The ignored comparison report is `work/objdiff/selector-ps2dev-byte-comparison.json`.

The explicit `-VerifiedObject` path repeats the exact isolated link using the saved, fingerprinted CodeWarrior object. The script checks source and object hashes before linking.

### WSL native CodeWarrior-compatible leaf build

On Windows, `scripts/build_leaf_drafts.py --func 0x00107918` verifies one leaf and prints its score and exact divergent instruction pairs; it promotes the source into `src/` only after both 100% objdiff and exact canonical bytes. Without a function or batch selector, the builder checks drafts still in `nonmatching/` and promotes exact results. The builder requires every local draft to have a comparison range in `config/leaf_drafts.json` before a full batch. The builder invokes the user-provided `/home/fepel/mwccps2-test/mwccps2-native64-linux-amd64` binary through `wsl.exe`; it does not call the original `mwccps2.exe` under `tools/mwcps2-3.0.1b210/`. It passes `-O4,p -lang=c++ -sdatathreshold 8` and the repository include directory, then uses the local PS2DEV linker and local `objdiff`. Run the current unmatched-source batch with:

```powershell
& .\tools\python\python.exe .\scripts\build_leaf_drafts.py --sdatathreshold 8
& .\tools\python\python.exe .\scripts\function_progress.py --write
```

The builder links each function at its configured target address and defines `_gp` as `0x00348170`. When the compiler emits a preceding helper section, the builder adjusts the section origin and checks the isolated ELF entry again before comparison. PS2DEV `nm` lists undefined symbols in the compiled object. The temporary linker script uses `PROVIDE` to take the address from each `func_XXXXXXXX` or `global_XXXXXXXX` name, covering direct calls and data relocations including `R_MIPS_GPREL16`. The builder reports unresolved strong symbols such as `fptodp` before invoking the linker. For the absolute HI16/LO16 references to the state around `0x00389D70`, the declarations in `include/game_state_389d70.hpp` use incomplete arrays and access element zero. That keeps the EE symbols at their canonical addresses while preventing CodeWarrior from selecting out-of-range GP-relative relocations at threshold 8. If the canonical listing uses single-precision instructions or passes arguments in float registers, use `f`-suffixed literals and fixed `float` prototypes. Use `ee_math.hpp` for square root without a CodeWarrior `math.h` dependency. Objdiff compares the canonical and resolved instruction bytes in two relocatable comparison objects with a common section origin. The builder also verifies the bytes directly in the isolated ELF. For leaves `0x001001E0` and `0x001001F0`, declaring the referenced globals `extern volatile` produced the expected `$gp` instruction. Thresholds 8, 16 and 32 each reached 100.00% objdiff for both after linking. The tested and selected default is 8.

`work/mwcc_objs/` contains the saved objects for the 58 leaf functions plus the pilot object. Corresponding isolated links for the rebuilt batch are under `work/mwcc_objs/linked/`. The comparison script verifies object/linked bytes and requires 100.00% objdiff plus exact canonical bytes before promotion. It writes the detailed machine-readable diagnostics to `config/mwcc_object_matches.json` and per-address diffs under ignored `work/mwcc_objs/reports/`; `function_progress.py` rechecks the source, object, comparison input and linked-image hashes. Twenty-five non-pilot sources are promoted in total, with 33 drafts still below 100%; ten context setters and three additional leaf functions were promoted across the 2026-12-14 single-function passes. The compiler is the supplied open-source reimplementation, not proof of original commercial CodeWarrior provenance.

### Offline candidate wave

The read-only Ghidra scanner also supports a general scan of up to 650 unsourced game candidates starting at two instructions. Each pass takes one eligible candidate from each size band, alternating between shorter and longer candidates within each band. Each block starts with a `FUNCTION` row with the entry point, body size, instruction and call counts, and inclusive end. The `INS` rows contain the listing, followed by Ghidra pseudo-C between `C_BEGIN` and `C_END`. The scanner requires the whole contiguous body to fit inside the game address window, with a return and direct `jal` calls where applicable. It skips thunks, existing sources, and entries tagged as Sony SDK, runtime, or middleware. It also rejects candidate bodies that overlap any interval in `config/ee_library_exclusions.tsv`. The 2026-12-16 continuation reached 650 eligible candidates with the historical 600-instruction ceiling.

Run `.\scripts\auto_grind.ps1 -SomenteScanner` to export `work/uncovered_leaves.tsv` in one pass and print its block count. Ghidra follows calls, jumps to other function entries, and resolved flow references from `0x001499A0`, `0x0023B600`, and the documented boot callbacks. The export lists unsourced reachable entries first and then all remaining unsourced candidates from `work/function_inventory.tsv`, once per address. It excludes existing sources in `src/` and `nonmatching/` and evidence-backed SDK, runtime, and middleware entries. Unresolved indirect targets stay unknown to the graph traversal. The scanner accepts individual `0xXXXXXXXX` addresses or `0xXXXXXXXX:0xXXXXXXXX` inclusive ranges as arguments after the review minimum. A priority inside a function produces a `SITE` row with the requested address and function entry. The `review_only` blocks can include disconnected Ghidra body ranges and indirect flow. The `FUNCTION` end field is the maximum body address, and the `INS` rows retain the listed instruction addresses across any gaps. [Entry-loop graph](CALLGRAPH_ENTRY.md)

The drafting run refreshes `work/uncovered_leaves.tsv` with the entry-loop priorities and the ordinary review queue. The 326-word minimum and inventory filters apply to the ordinary review candidates. Drafting uses priority blocks with at least two instructions and accepts all call classifications. It skips entries with existing drafts or sources and sorts the pending entries by instruction count, then by address. The loop defaults to ten rounds of up to eight drafts each. Before calling Luna, the loop writes the selected `FUNCTION` through `C_END` blocks to `work/current_wave_slice.tsv`. For a Ghidra `undefined8` return, the prompt uses `void` when no caller identified in the local inventory reads the 64-bit return. Luna checks the pseudo-C against the instructions in that file and uses the relevant types from `include/`, including `ee_vu0_types.hpp` for four-component vectors, 4×4 matrices, and fixed-width 64-bit integers. If Luna skips candidates, the loop fills the open slots from the queue and writes a new slice with just the replacements.

```powershell
.\scripts\auto_grind.ps1 -Rodadas 10 -ExecutorLunaLocal <path-to-local-runner.ps1>
```

Supply a local PowerShell runner that accepts `-Modelo` and `-Prompt` and can edit files in the current repository using an installed offline model. The default model name passed to the runner is `gpt-6-luna`. The runner must perform inference locally and exit nonzero on execution failures. It can return success after processing a slice with skipped candidates so the loop can send replacements. `scripts/run_codex_luna.ps1` is an adapter that forwards to `codex exec`. Use it for offline runs only with a Codex backend already configured for local inference. Plain `codex exec` does not establish that prerequisite. The scanner-only command requires no model.

Write local inventory updates as UTF-8 TSV with one field per header column. Keep provisional extents in `review_note` and reserve `validated_end_inclusive` for boundary-validated rows. The scanner preflight and the progress updater report malformed records before using them.

Each round writes a `RESUMO_*` summary and a full `TECNICO_*` transcript under `work/grind_logs/`. The loop stops on `work/STOP`, an empty round, or a failed round. The final local build and progress update run once after the loop and write a `FINAL_*` log.

### Local decomp-permuter in WSL

Use decomp-permuter on a draft after the isolated-link report identifies a code generation gap. The local WSL checkout at `~/decomp-permuter` has a C parser. Prepare a per-function directory with a compatible, preprocessed C input (`base.c`), the target object (`target.o`), an executable `compile.sh` that accepts the input and output paths, and `settings.toml` with the function name and any preprocessing arguments. Use the canonical comparison object from `work/objdiff/leaf-drafts/func_XXXXXXXX/expected.o` and the same local WSL compiler and threshold as the normal build. C++ constructs need a C-compatible input or explicit permuter parser annotations before the search can start.

```bash
python3 ~/decomp-permuter/permuter.py -j 4 /path/to/per-function-input
```

Run the search locally. Review improvements against both the listing and the original draft, then apply suitable changes to the C++ source. Confirm the result with `build_leaf_drafts.py --func 0xADDRESS --sdatathreshold 8` and regenerate progress. The isolated byte check is the promotion gate for permuter results.

### Windows runtime dependencies

The PS2DEV v2.0.0 Windows driver and its helpers are PE i386. The driver lives under `tools/ps2dev/ee/bin`, the C++ frontend is `tools/ps2dev/ee/libexec/gcc/mips64r5900el-ps2-elf/15.2.0/cc1plus.exe`, and the GCC driver launches the assembler in `tools/ps2dev/ee/mips64r5900el-ps2-elf/bin`. Each helper needs its dependencies in its own DLL search path.

Stage the five DLLs below beside the driver and frontend. Use the existing i686 `libwinpthread-1.dll`, `libgcc_s_dw2-1.dll` and `libzstd.dll` beside the frontend and target assembler/linker as well as the driver. Reading the direct and transitive PE import tables accounts for these eight DLLs. This GCC build completes the selector pipeline with those runtime files. The packages below were verified against the SHA-256 published by MSYS2.

| DLL | MSYS2 mingw32 package |
| --- | --- |
| `libiconv-2.dll` | [`mingw-w64-i686-libiconv` 1.19.1-1](https://packages.msys2.org/packages/mingw-w64-i686-libiconv) |
| `libgmp-10.dll` | [`mingw-w64-i686-gmp` 6.3.0-2](https://packages.msys2.org/packages/mingw-w64-i686-gmp) |
| `libisl-23.dll` | [`mingw-w64-i686-isl` 0.28-1](https://packages.msys2.org/packages/mingw-w64-i686-isl) |
| `libmpc-3.dll` | [`mingw-w64-i686-mpc` 1.4.1-1](https://packages.msys2.org/packages/mingw-w64-i686-mpc) |
| `libmpfr-6.dll` | [`mingw-w64-i686-mpfr` 4.2.2-3](https://packages.msys2.org/packages/mingw-w64-i686-mpfr) |
