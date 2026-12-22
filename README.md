# Bleach: Blade Battlers 2nd decompilation

A clean-room reconstruction of Bleach: Blade Battlers 2nd's PS2 program, initially targeting `SCPS_151.19` extracted from the PT-BR ISO before the widescreen patch.

The final goal is a **native PC port** of Bleach: Blade Battlers 2nd in readable, portable C++. The PS2 reconstruction and byte comparisons against the original ELF provide an equivalence baseline for the recovered behavior. The PC build will use native state, pointers, and platform services, with behavior checked against that baseline. This repository does not contain game data, executables, disc images, Ghidra projects, or proprietary toolchains. Use a copy of the game you own and keep all extracted material local and untracked.

## Status

The translated-image ELF before the widescreen patch has been analyzed in Ghidra 12.1.2 with the Emotion Engine Reloaded extension. The initial Ghidra export lists 7,126 function candidates. The first verified compiled-object match is [func_001B3040](src/func_001B3040.cpp). **MWCPS2 3.0.1b210 (Built 060308)** with `-O4,p -lang=c++` produces the exact 88 bytes of this function. [Evidence record](config/decompme_results.json) · [Historical scratch](https://www.decomp.me/scratch/xsqCV)

The current register contains 7,126 Ghidra candidates, 928 validated boundaries and 292 module assignments. Local verification confirms 796 exact matches. All 2,400 drafts in `nonmatching/` have local comparison reports. The supplementary register contains 395 entries, with 97 validated boundaries and 298 triaged. See [current progress](docs/PROGRESS.md) for the per-function and full-image counts.

The ELF comment identifies the Metrowerks CodeWarrior PS2 compiler family and is shared by several builds. The executable map records SDK, runtime, and middleware ranges and the remaining archive boundary questions. See [docs/EXECUTABLE_MAP.md](docs/EXECUTABLE_MAP.md). The target ELF's exact retail identity also remains unverified.

## Getting started

Agents and contributors should read [AGENTS.md](AGENTS.md) before changing the repository.

Bring an extracted `SCPS_151.19` ELF from your own copy of the game. The repository does not need the ISO once you have the ELF. Validate and stage the current pre-widescreen target locally with:
```sh
python3 scripts/setup_elf.py /path/to/SCPS_151.19
```

The command checks the exact target size, SHA-256, and ELF header, then copies it to the Git-ignored `work/elf/` directory. It refuses other revisions so they cannot be mixed into this baseline. The expected fingerprint and the unverified relationship to the Japanese retail ELF are recorded in [config/target.json](config/target.json). See [docs/MATCHING_WORKFLOW.md](docs/MATCHING_WORKFLOW.md) for how input, `objdiff`, and exact-match accounting fit together.

## Offline Windows pilot

`scripts/build_selector.ps1` uses the installed PS2DEV Windows tools under `tools/ps2dev/ee/bin`. The GNU C++ driver checks syntax for the C++ sources, then compiles the selector and invokes the GNU EE linker at its original address. The objdiff unit `probe/selector-ps2dev` points to that GNU object.
```powershell
./scripts/build_selector.ps1 -SyntaxOnly
./scripts/build_selector.ps1
./scripts/build_selector.ps1 -VerifiedObject ./work/objdiff/current/func_001B3040.o
```

PS2DEV GCC 15.2.0 passes the C++ syntax check and links the selector on Windows. Its 32-byte routine differs from the original 88-byte routine at `0x001B3040` and scores 25.18% in objdiff. The [matching workflow](docs/MATCHING_WORKFLOW.md#windows-runtime-dependencies) records the i686 DLLs staged beside the executables. The saved CodeWarrior-compatible object batch is documented separately; reproducing the full build with the original commercial toolchain remains open.

The third command uses the already saved object, checks its recorded hash, and links it entirely offline with PS2DEV GNU ld 2.45.1. The resulting isolated ELF has all 88 original bytes at `0x001B3040-0x001B3097`. [Matching workflow](docs/MATCHING_WORKFLOW.md) · [Verification record](config/decompme_results.json)

### WSL native leaf batch

Verify one function and print its exact differing instructions with `--func`; an exact 100% result is moved to `src/` automatically:
```powershell
& .\tools\python\python.exe .\scripts\build_leaf_drafts.py --func 0x00107918
```

The remaining short drafts build through `/home/fepel/mwccps2-test/mwccps2-native64-linux-amd64` via `wsl.exe`, with `-O4,p -lang=c++ -sdatathreshold 8`; the final links and comparisons use local PS2DEV and `objdiff` only. Run:
```powershell
& .\tools\python\python.exe .\scripts\build_leaf_drafts.py --sdatathreshold 8
& .\tools\python\python.exe .\scripts\function_progress.py --write
```

The workflow does not invoke the original `mwccps2.exe` from `tools/mwcps2-3.0.1b210/`. See [matching workflow](docs/MATCHING_WORKFLOW.md) for GP relocation handling and report details.

The offline drafting loop sends up to eight pending entry-loop priorities per round to the configured local Luna runner, starting with the shortest candidates of at least two instructions. `auto_grind.ps1 -SomenteScanner` exports the unsourced boot graph and remaining engine candidates in one pass to `work/uncovered_leaves.tsv` and prints the total. The ordinary drafting run uses a 326-word minimum for its supplemental review queue. The `run_codex_luna.ps1` adapter requires a Codex backend that performs inference locally. After the loop, `build_leaf_drafts.py` links, compares and promotes exact matches, and `function_progress.py --write` regenerates the progress report. Use `decomp-permuter` in WSL for remaining comparison gaps, then confirm each adopted result through the same build. [Offline automation and commands](docs/MATCHING_WORKFLOW.md#offline-candidate-wave)

## Next steps

Keep this checklist current as work is completed. The detailed methodology and open questions are in [docs/STARTING_PLAN.md](docs/STARTING_PLAN.md); inventory and completion definitions are in [docs/FUNCTION_INVENTORY.md](docs/FUNCTION_INVENTORY.md) and [docs/PROGRESS.md](docs/PROGRESS.md). The role-based directory plan is in [docs/REPOSITORY_LAYOUT.md](docs/REPOSITORY_LAYOUT.md).

1. [ ] Run `decomp-permuter` locally in batches over `nonmatching/` to improve drafts below 100%. `decomp-permuter` and `pycparser` are installed in WSL.
2. [x] Filter the evidence-backed Sony SDK, runtime, and middleware entries from the game scan. See the [executable map](docs/EXECUTABLE_MAP.md) for unresolved archive boundaries.
3. [x] Consolidate the EE integer types and the recovered `0x00340978` record fields in `include/`. The executable map records the field evidence.
4. [ ] Resolve fixed EE addresses and provisional globals into native state, typed callbacks, and owned data. [PC port address map](docs/PC_PORT.md)
5. [ ] Extract and type static `.data`, `.rodata`, and vtables after their ranges and references are delimited.
6. [ ] Reconstruct medium and large functions after boundaries and module ownership have sufficient evidence.
7. [ ] Complete a reproducible final batch with the CodeWarrior-compatible toolchain, then verify the linked ELF against the canonical executable.
8. [ ] Build the native PC target and verify recovered behavior with representative game scenarios against the PS2 reference.

The Sly 2 references are methodological: this repository adopts the separation between candidate inventory, source drafts, per-function comparison, and full-image verification. Sly-specific compiler settings, symbols, game maps, and directory contents are not assumed to apply here.

Update this checklist and the progress report as each item is completed; do not mark candidate functions confirmed based only on the Ghidra export.

## References

- [Sly 2 matching decompilation](https://github.com/OpenThievius/sly2-decomp)  -  workflow and repository organization reference; no game-specific source is copied.
- [decomp-kit](https://github.com/kira-502/decomp-kit)  -  candidate PS1/PS2 analysis and matching tools.
- [Ghidra Emotion Engine Reloaded](https://github.com/chaoticgd/ghidra-emotionengine-reloaded)  -  PS2 processor support for Ghidra.

See [docs/STARTING_PLAN.md](docs/STARTING_PLAN.md) for the work plan.
