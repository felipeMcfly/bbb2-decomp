# Starting plan

## Objective

Deliver a **native PC port** of Bleach: Blade Battlers 2nd in readable, portable C++. Recover the game in small steps and verify the PS2 reconstruction against the canonical executable. Use those validated functions as the equivalence baseline for the PC implementation, then compare representative behavior and game scenarios on both targets. The current canonical candidate is the EE executable `SCPS_151.19` extracted from the PT-BR ISO before the widescreen patch; its identity relative to the Japanese retail executable is not yet verified. The existing native recomp remains a local tool for running and observing the game; its generated C++ is not treated as recovered source.

## Rules for the first phase

- Keep the ISO, extracted executables, Ghidra database, raw disassembly, memory dumps, build outputs, and toolchains outside Git.
- Record the exact executable revision and local SHA-256. Never silently mix the original executable with the translated or widescreen-patched executable.
- Start with the EE boot executable. Treat VU programs, IOP modules, and disc assets as separate later scopes.
- Use Sly 2 as a workflow reference only. Do not copy Sly-specific source, names, addresses, types, or game data.
- Do not assume Sly 2's compiler or flags match Bleach. Identify Bleach's toolchain from executable evidence and compile probes before defining the matching gate.
- Keep provisional source separate from functions proven to match. A readable behavioral reconstruction is useful, but it is not a byte-matching result.
- Document where every recovered name and type came from.
- Keep a reconciled record for every original Ghidra entry. If review identifies a thunk, fragment, data label, alias, or non-function, record its disposition and evidence instead of dropping it from the audit trail.
- Report inventory, boundary, mapping, draft, exact per-function match, and full-image verification as separate measures. Do not report a single completion percentage that blends them.

## Milestones

1. **Inputs and identity:** locate the clean retail ELF and the ELF extracted from the translated image; record sizes and SHA-256 hashes locally; compare them and identify the exact target revision.
2. **Executable map:** record ELF headers, loaded segments, entry point, code/data ranges, embedded modules, and likely compiler fingerprints. Keep derived reports local if they contain game-derived bytes or disassembly.
3. **Analysis setup:** open the target ELF in Ghidra with the matching Ghidra Emotion Engine Reloaded extension. Save the Ghidra project locally, not in this repository.
4. **Project tooling:** use Splat's ELF import as a seed only; its current auto-split is invalid for this stripped target. Evaluate decomp-kit's compiler matrix for probes, then configure `objdiff` expected/current object reports once the Bleach toolchain and linker context are known. Keep an exact linked-ELF byte check as the final build gate.
5. **Compiler probe:** test candidate EE compiler/assembler combinations against a few simple functions. Write down evidence and uncertainty; do not select a toolchain based only on another game's setup.
6. **Pilot function:** choose a small, low-risk function; produce a source draft, compile it, inspect the diff, and document what matches and what remains unknown.
7. **Expand carefully:** after the pilot works, add symbol/type tracking, nonmatching drafts, reports, and module boundaries incrementally.

8. **PC data and platform boundary.** Recover types, lifetimes, and ownership for game state. Convert fixed EE addresses and callbacks into typed native references. Preserve verified EE widths in serialized data and isolate EE-specific hardware and ABI details from portable game code. [PC port address map](PC_PORT.md)
9. **Native PC build.** Build the recovered gameplay with native implementations of the platform services it uses. Verify representative scenarios against the PS2 baseline, including state transitions, timing, input, rendering, and audio as those systems become available.

Use [REPOSITORY_LAYOUT.md](REPOSITORY_LAYOUT.md) to keep source, drafts, configuration, reports, and local analysis products in distinct roles. Its planned directories are not evidence that the corresponding build pipeline exists yet.

## Local automation

1. Run the read-only Ghidra script `work/ScanUncoveredLeaves.java` through the scanner-only command to refresh `work/uncovered_leaves.tsv`. The export contains the entry-loop priorities and ordinary review candidates. The ordinary review queue starts at 326 R5900 words and excludes the evidence-backed SDK, runtime, and middleware entries. Scanner-only mode also writes the first drafting slice of up to four pending priorities.
2. Run `scripts/auto_grind.ps1` with a local Luna executor. The `scripts/run_codex_luna.ps1` adapter can be used when its Codex backend has been configured for local inference. Round outputs are C++98 drafts, provisional comparison ranges, inventory source mappings, and logs.
3. Run `scripts/build_leaf_drafts.py --sdatathreshold 8` with the local WSL compiler and validate isolated links against the canonical ELF. The loop runs this build and `function_progress.py --write` automatically at the end.
4. Feed remaining comparison gaps to local `decomp-permuter` in WSL. Review candidate source changes and run the normal build and inventory update again to verify any improvement.

[Commands and local prerequisites](MATCHING_WORKFLOW.md#offline-candidate-wave)

## Next checks

- Treat the translated-image ELF before the widescreen patch as the initial matching target; compare it to a Japanese retail ELF only if that copy becomes available or if cross-version support is wanted.
- Complete the ELF map in [EXECUTABLE_MAP.md](EXECUTABLE_MAP.md): the first pass confirms PT_LOAD geometry and records Ghidra listing coverage, but code/data, SDK/library, and embedded-module ranges remain unclassified. Review the 311 supplementary entry leads (311 triaged, 0 awaiting initial triage), beginning with the possible unrepresented-code corridor `0x001E6F68-0x001E8523`, before reconciling additions into the baseline candidate register.
- Maintain the Ghidra function list as a candidate-only register; see [FUNCTION_INVENTORY.md](FUNCTION_INVENTORY.md) for its provenance, schema, and export script. Review structural candidates (401 multi-range bodies and 341 eight-byte bodies); these queues can overlap and are not false-positive counts.
- Define an auditable disposition for every original entry and track inventory coverage, boundary validation, module/source mapping, drafts, and byte-matched completion separately; see [PROGRESS.md](PROGRESS.md). Assign modules only after ranges and boundaries are validated.
- Evaluate decomp-kit's available Metrowerks compiler builds as probe candidates; do not inherit Sly's EE-GCC selection or Splat's EEGCC guess. A local MW PS2 2.4 Engineering Build 0017 probe prints its version/help, but compiling stops at FlexLM because no valid license is installed. Do not treat it as the game toolchain or put its proprietary files in Git.
- The GP-relative leaves at `0x001001E0` and `0x001001F0` have validated eight-byte extents. The load leaf at `0x001001F0` is the objdiff diagnostic pilot. The selector at `0x001B3040` has a verified decomp.me object under `MWCPS2 3.0.1b210 (Built 060308)` with `-O4,p -lang=c++`. PS2DEV GNU ld 2.45.1 linked the saved object in an isolated ELF and reproduced its original 88 bytes. Local PS2DEV syntax and link checks use the staged Windows runtime DLLs.
- Find a legally usable matching compiler/assembler setup, then probe candidate builds and flags against small functions before setting up a byte-match gate. The 2.4.0017 compile probe is currently blocked by its license check; its local archive and files remain ignored under `tools/`.
- Keep the current Ghidra analysis and raw inventory under `work/`; do not bulk-decompile until the compiler and function-boundary workflow are validated.
- Keep the denominator transparent as boundary review proceeds: publish both the original-entry count and the confirmed-function count, with unresolved/excluded dispositions accounted for.
## Baseline captured

- Ghidra `12.1.2` and Java 21 are installed locally.
- The Emotion Engine Reloaded extension was built with Gradle 9.0.0 and installed under the Ghidra installation's `Ghidra/Extensions` directory. The source checkout remains unchanged. A temporary, Git-ignored build copy uses a Windows-compatible `fileTree` for the `stdump` packaging input.
- The target candidate is `SCPS_151.19` extracted from the translated ISO, before applying the widescreen `.pnach`. It is 2,361,392 bytes; local SHA-256: `0A298F2D051B74B79A6B03632299EF2244604203340A5ADE45FE4D27044F985A`.
- Headless analysis succeeded with language `r5900:LE:32:default:default`. No useful nonempty `.symtab` or `.mdebug`/STABS data was found, so function names must be recovered from behavior and references.
- A fresh ELF header/program-header read reports entry point `0x00100008`, one file-backed PT_LOAD at `0x00100000` (filesz `0x240600`, memsz `0x28B100`, flags R/W/X), and a zero-sized second PT_LOAD at `0x0038B100`. Ghidra exposes the file-backed segment as one executable `SECTION4` block containing all 7,126 candidates. The ELF has no useful `.text`/`.data` section split, so executable-block membership cannot distinguish code from data; this layout item is not complete until those ranges are classified.
- The ELF .comment string is MW MIPS C Compiler (2.4.1.01) PlayStation2, pointing to the Metrowerks CodeWarrior family. This is not enough to identify the exact compiler front end/build or flags; known CodeWarrior releases can share the comment string. Use per-function compiler probes before choosing a matching toolchain.
- Ghidra reported 7,126 functions, 7,028 with generated `FUN_*` names. Many are 8 bytes. Treat this as a candidate inventory only; boundaries and false positives need review before selecting a pilot.
- The Ghidra database and function inventory are in the Git-ignored `work/` directory. They are local analysis products, not project source.
## Open questions

- Which exact retail disc revision is the canonical byte-match target?
- Does the translated ISO alter the boot ELF, or only data/assets?
- Which exact Metrowerks compiler build, assembler and flags generated the EE code? Are different toolchains used for SDK/library ranges?
- Which candidate boundaries are correct, and which code/data ranges should be grouped into modules? The gp-relative routines at `0x001001E0` and `0x001001F0` appear to access BSS globals, but their source meaning and match suitability remain unverified.
- What license should this project use? Decide before accepting outside contributions; do not copy Sly 2's license by default.
