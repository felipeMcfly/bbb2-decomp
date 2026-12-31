# Native PC port address map

The catalog covers 3,475 C++ sources under `src/` and `nonmatching/` and their shared headers in `include/`. It records 3,805 unique EE addresses, including 2,420 addresses referenced in the source scan. The 262 drafts added after the round 25 stop have entry mappings and reference 308 distinct cataloged addresses. The latest reconciliation adds entry mappings for 17 existing drafts whose inventory paths were empty. Those drafts reference 10 distinct address candidates. The `function_source` column records 2,031 repository-relative source paths. Repeated uses of one address on a line share a location. [Address catalog](PC_PORT_ADDRESSES.tsv)

The scan includes zero-padded and unpadded address literals in the range `0x00100000`â€“`0x003FFFFF` and symbols named `global_XXXXXXXX`. The scan also records literal references within the hardware and relocated kernel prefixes observed in this batch. It excludes comments, string literals and ordinary direct calls already written as `func_XXXXXXXX(...)`. A literal in this range is a candidate address. A matching inventory entry helps locate possible code and still needs the usual boundary and signature evidence. Each location is relative to the repository root. The `function_pointer_locations` column records address-taken functions and functions passed as callbacks.

## Porting work

| Catalog value in `pending_work` | Evidence to gather and PC change |
| --- | --- |
| `map_function_entry_to_native_symbol` | Map the EE entry point to its native function symbol when wiring callers or callbacks. |
| `verify_and_type_code_reference` | Check the target's boundary and signature against its callers. Replace task entry addresses and registrations with typed function pointers or named functions. Review the task creation calls to `func_0013F9F0` and registration calls in the `func_0013F5xx` family first. |
| `reconcile_declarations` | Check read and write widths, signedness, and neighbors. `global_00340934` has 16- and 32-bit declarations. `global_00340940` has both signed and unsigned 16-bit declarations. |
| `recover_state_or_data_owner` | Trace initialization and lifetime before choosing ownership. For `global_00340978`, connect the existing partial record layout to its owner and replace address arithmetic with member access as the remaining offsets are verified. |
| `identify_global_type_and_owner` | Trace the symbol's data references and access width. Determine storage type, array count, mutability, and owning object or module. |
| `identify_literal_use_and_layout` | Confirm the operand is an address. Use cross-references, access widths, strides, and ELF layout evidence to identify the referenced table, record, or buffer. Check the `0x00389C50` record cluster, including its `0x1C`-byte stride. |

[game_state_globals.hpp](../include/game_state_globals.hpp) centralizes shared declarations of eight EE state globals with compatible access widths among the adopting drafts. [ee_game_addresses.hpp](../include/ee_game_addresses.hpp) gives names and EE-width types to two task entries and the base of the two-slot table. The headers retain the canonical addresses and the EE link symbols needed for PS2 validation. The PC implementations still need native definitions, ownership, and lifetimes.

[ee_vu0_types.hpp](../include/ee_vu0_types.hpp) provides 16-byte-aligned float arrays for `sceVu0FVECTOR` and `sceVu0FMATRIX`. It also exposes `int64_t` and `uint64_t` through the shared integer header. For Ghidra `undefined8` returns, use the EE return registers and the caller's use of the value to recover the type and signedness.

The `declared_types` column records observed declarations, including the signedness and access qualifiers present in source. `shared_headers` locates a declaration or a named EE address constant. Those columns describe the current C++98 reconstruction. An empty declaration or inventory cell means the corresponding source declaration or inventory entry was absent during this scan. References in shared headers also carry their source locations. The partial layouts for recurring byte and halfword fields are in [game_leaf_flag_layouts.hpp](../include/game_leaf_flag_layouts.hpp). Additional accessors now use the existing [fighter counter layouts](../include/game_leaf_counters_b.hpp) and [0x002CCFxx counter layout](../include/game_leaf_layouts_2d.hpp).

The resource lookup table and setup constructors share the recovered field widths and offsets in [game_leaf_resource_layouts.hpp](../include/game_leaf_resource_layouts.hpp). The lookup entry stride is 0x14 bytes. The setup object stores a halfword at +0x3C and a resource key at +0x40.

The overnight drafts share the effect handle at +0x04 via [game_effect_layouts.hpp](../include/game_effect_layouts.hpp) and the command owner pointer at +0x3C via [game_leaf_records_2e7.hpp](../include/game_leaf_records_2e7.hpp).

The two round-16 callback views share the opaque 0x80-byte render work region at +0x90 defined in [game_leaf_wave_slice_drafts.hpp](../include/game_leaf_wave_slice_drafts.hpp).

The state handlers at `0x001EC240` and `0x0020C770` share the fields through `+0xA4C` in [game_leaf_wave_slice_followup.hpp](../include/game_leaf_wave_slice_followup.hpp). Their final state words remain at the observed offsets `+0xA88` and `+0xA70`. The animation key readers at `0x002EC1E0` and `0x002F46F0` now use the existing linked-list node and key at `+0x04` in [game_leaf_layouts_2d.hpp](../include/game_leaf_layouts_2d.hpp).

The three keyframe interpolation drafts at `0x002EB2C0`, `0x002EDE90`, and `0x002F3210` use the same node type and lookup declaration as `0x002DBCB0`. The signed key is at `+0x04` in the EE layout. [Shared layout](../include/game_leaf_layouts_2d.hpp)

## ELF load ranges

The staged `SCPS_151.19` matches the SHA-256 in [target.json](../config/target.json). Local `readelf -W -h -l -S` shows eight section headers. The only nonempty allocated section is unnamed `PROGBITS` with writable, allocated, and executable flags. The table uses inclusive endpoints.

| Region | EE virtual range | ELF file range | Size |
| --- | --- | --- | ---: |
| File-backed portion of the first `PT_LOAD` | `0x00100000â€“0x003405FF` | `0x000080â€“0x24067F` | `0x240600` |
| Zero-fill portion of the first `PT_LOAD` | `0x00340600â€“0x0038B0FF` | None | `0x4AB00` |

The second `PT_LOAD` is empty at `0x0038B100`. The section headers provide no named `.data`, `.rodata`, or `.bss` intervals. The exact zero-fill interval follows from `p_filesz` and `p_memsz` and is the identifiable BSS-like region. The first segment's shared permissions leave the boundaries of initialized writable and read-only data unresolved. [Executable map](EXECUTABLE_MAP.md)

## Native memory library

The root CMake project builds the C++20 static library `bleach_pc_runtime`. With Visual Studio and the C++ toolset installed, configure and build for Windows x64 locally.

```powershell
cmake -S . -B build/pc-msvc -A x64
cmake --build build/pc-msvc --config Release
```

For ClangCL with the Visual Studio generator, add `-T ClangCL` at configure time and use a separate build directory. An x64 LLVM-MinGW toolchain can use Ninja with `-DCMAKE_CXX_COMPILER=x86_64-w64-mingw32-clang++`.

CMake embeds the sorted address column of [PC_PORT_ADDRESSES.tsv](PC_PORT_ADDRESSES.tsv) in the library. `catalog_addresses()` lists the 3,805 entries, `find_symbol()` resolves a cataloged entry to its byte storage, and `map_bytes()` maps a range within a single buffer. On Windows x64, a page-file-backed section shares 32 MiB of main RAM between translated access, the fixed image view at `0x00100000`, the fixed 32 MiB views at `0x20000000` and `0x30000000`, and the fixed 31 MiB KSEG0 view at `0x80100000`. Translated access through KSEG1 (`0xA0000000–0xA1FFFFFF`) uses the same RAM. The runtime maps a separate 16 KiB scratchpad at `0x70000000`. Interactive mode checks that all fixed views are available before dispatching frames. Cataloged addresses outside these ranges use zero-initialized sparse pages. `load_elf32_data(path)` loads the full contents of each nonempty `PT_LOAD` in EE RAM and clears its zero-fill tail. For `work/elf/SCPS_151.19`, the first copy starts at file offset `0x80` and covers `0x240600` bytes, followed by `0x4AB00` bytes of zero fill. Call it during initialization before other threads access mapped memory. A false return leaves the contents intact.

`try_ee_address()` converts a pointer within a mapped image or sparse page back to its 32-bit EE address. A null pointer encodes as zero. `ee_address()` terminates on an unmapped native pointer, including host stack or heap storage outside the memory map. `BLEACH_EE_SYMBOL_ADDRESS` uses the recorded EE address of a static symbol in a PC build. EE builds resolve that symbol through the EE linker. Native execution still requires allocations and callback bindings for the affected callers.

## Win32 platform skeleton

The standalone CMake target `pc_win32_hal` provides the interface in
[`pc_win32.hpp`](../include/pc_win32.hpp). Call `pc_hal::run_window()` on the
GUI thread with a window title, client dimensions, and a frame callback. It
dispatches Win32 messages and calls the callback at intervals of approximately
1/60 second, passing elapsed and delta times from a monotonic clock. Closing the
window or returning `false` from the callback exits the loop.

The Win32 HAL creates a double-buffered WGL context with a depth buffer and
updates its viewport to match the client area. The frame thread can clear the
framebuffer, upload RGBA8 textures, and draw 2D primitives in client pixels or
3D primitives with a clip-space transform. Use the functions in
[`pc_win32.hpp`](../include/pc_win32.hpp) from the frame callback. The loop
presents the rendered frame after the callback returns.

The same header exposes a bounded WaveOut queue for signed 16-bit PCM at
48 kHz with interleaved left/right samples. Each submission can contain up to
960 stereo frames. The HAL copies the samples and reclaims completed buffers
as the loop runs. Check `audio_output_available()` before submitting audio.

The [local file provider](../src/pc_hal/pc_fs_provider.cpp) opens read-only
`cdrom0:\...` paths relative to `--assets-dir`, which defaults to
`work/dvd_assets` from the current directory. It accepts either slash and an
optional ISO `;1` suffix. The root must be on a local fixed drive, and paths
with parent components or reparse points are rejected. The native
`sceOpen`, `sceRead`, `sceLseek` and `sceClose` wrappers use a read-only
descriptor table backed by this provider. Interactive startup stages the first
`0x6000` bytes of `CFC.DIG` at the EE resource index pointer `0x00340788`.

Interactive mode mounts a formatted 8 MiB PS2 memory card at
`work/memcard/slot1` relative to the current directory. Port 0, slot 0 uses
ordinary directories and files. `sceMcSync` completes queued `libmc` requests
on the calling thread. Free space is reported in 1 KiB clusters using rounded
file sizes and one cluster per directory. The first boot check and save
operations use the EE worker at `0x003174E0` with the local card backend.

The [Win32 audio consumer](../src/pc_hal/pc_audio_commands.cpp) runs before
task dispatch and reads the EE ring at `0x0035AAC0` using the indices at
`0x00340734`. Opcodes 0/1, 4/5 and 6/7 acquire and release sound banks
from `CFC.DIG`. The original dispatcher transfers the BD part to sound
RAM and registers the HD part with the IOP. The Win32 path reads those
same archive parts and resolves cue IDs through resource `0x01150000`.
It decodes the selected SPU-ADPCM samples and mixes the resampled voices
with BGM in 48 kHz stereo PCM16. The WaveOut queue holds up to two 20 ms
buffers from the mixer.
The frame callback applies commands pending at the start of the tick, then
drains new commands and submits mixed PCM after the engine callbacks.

Opcode 2 opens `audio/bgm/<index>.wav` under the assets directory and
opcode 3 stops producing BGM samples. Both commands acknowledge the BGM
resource in EE RAM at `0x00340220`, which the original scene code polls.
The WAV convention is specific to the PC port. Original BGM sequencing,
SPU2 envelopes and reverb still require implementation.

The original EE initialization at `0x00137C30` seeds the stream request
pool. The Win64 frame loop opens the local `XA/XA.PAK` (or `XA.PAK` at
the asset root), reads the offset, length, Q12 pitch and volume from the EE
request, and mixes both SPU-ADPCM channels into the same WaveOut queue as
the other voices. It reads one pair of 256-byte channel blocks at a time.
Playback completion and stop requests release the slot through EE routine
`0x00137690`. A valid request retains timing emulation when WaveOut has
no device.

Build and smoke-test the Win32 executable with the local LLVM-MinGW x64,
CMake, Ninja, and Python installations. The build uses the repository's
portable Python when it is present.

```powershell
.\scripts\build_pc_win64.ps1
.\scripts\build_pc_win64.ps1 -ElfPath .\work\elf\SCPS_151.19
.\build\pc-win64\pc_app.exe --frame-test .\work\elf\SCPS_151.19
.\build\pc-win64\pc_app.exe --assets-dir .\work\dvd_assets .\work\elf\SCPS_151.19
.\build\pc-win64\pc_app.exe .\work\elf\SCPS_151.19
```

The script builds `bleach_pc_modules`, `pc_abi_test`, and `pc_app` in
`build/pc-win64`. The ABI test checks KSEG0 alias writes, EE pointer width
and alignment, object bounds, and a full-width Windows stack pointer passed
to the native fill routine. It also checks both native call orders for the
vector initializer and the frame-buffer range check. The script uses a
synthetic ELF by default.
The Win64 link also writes `build/pc-win64/generated/pc_code_table.abort-stubs.tsv`.
It lists each native object that references an abort stub and identifies which
addresses already have lifted code. Those addresses still need compatible
native call adapters. The report covers static references, including callback
addresses stored by native code. Runtime traces identify the callbacks selected
indirectly by the EE data.

The smoke test loads the supplied ELF, creates a
Win32 window and WGL context, and exits through the fourth platform callback.
With the target ELF, `--frame-test` runs the same EE dispatcher as interactive
mode. It checks 60 consecutive calls to the provisional boot task callback,
one ready packet per tick, and 30 submissions through each EE frame record.
The native callback and DMA buffers start above the ELF image. The engine
heap spans 0x00940000 through 0x01DFFFFF, leaving 2 MiB at the top of EE
RAM for the fallback stack and room for the post-title resource batch.
The native boot reserves a 1 MiB task arena and registers the task at
`0x0023B690`. Interactive startup runs the native task and its successor
`0x0023B650`. The next transition to `0x0023B600` requires native child-task
dispatch and resource-bank loading.
Use `-PortableTools` to point to
another local directory containing `llvm-mingw`, `cmake`, and `ninja`.

In interactive mode, `pc_app` loads the ELF data, starts the HAL clock, and
runs until the window closes or a registered callback returns `false`.
Native integrations can register or clear that callback on the application
thread via `pc_hal::pc_set_frame_callback` in [`pc_app.hpp`](../include/pc_app.hpp).
The engine path requires a fixed EE RAM mapping. The callback queues retain
32-bit EE entry addresses. The native resolver searches a sorted table of
addresses and relocated x64 pointers. The caller supplies the function
signature, including any EE-to-host pointer conversion. An unmapped or
incompatible callback reports its EE address and terminates. The Win32 frame
loop validates packet bounds and releases each ready record synchronously.
The first-frame upload uses a zero-filled scratch buffer. The Win32 HAL
decodes the primary DMA chain as a VIF1 submission. Lifted EE code can also
start normal transfers and source chains through the VIF1 DMA registers at
`0x10009000`. VIF1 keeps its state and VU1 memories between submissions.
The first interactive frame transfers the ELF's VU1 data and microinstructions
through the REF tag built by `0x0012ABD0`. Frame callbacks can also allocate
REF payloads downwards from the frame buffer limit. The DMA reader checks those
references against the recorded tail allocation as well as the primary chain.
`DIRECT` and `DIRECTHL` submit GIF qwords on PATH2. `MPG` uploads VU1
microinstructions, `UNPACK` writes VU1 data, and `MSCAL`, `MSCALF`, and
`MSCNT` run the microprogram. `XGKICK` sends GIF tags and their payloads
through EOP on PATH1. Both paths use the existing WGL decoder.
The VU1 interpreter approximates instruction timing and PS2 floating-point
arithmetic. The source DMA model runs normal and chained EE RAM transfers
synchronously.
The renderer drains their queued GIF output before the primary DMA chain.
When no frame record is ready, it draws the queued output on its own before
the buffer swap, using the most recent GS dimensions or the initial window
dimensions before the first primary submission.
Set `PC_GIF_TRACE=1` to log GIF tags and selected GS register writes to
standard error. Each frame starts a new qword counter in submission order.
The source identifies `PATH1/XGKICK`, `PATH2/DIRECT`, or `PATH2/DIRECTHL`.
The GS renderer uses an OpenGL 2.0 compatibility context with framebuffer
objects and framebuffer blit support. The offscreen color target uses GS
pixel coordinates independently of the client size. When the FRAME surface
changes or a texture, CLUT load, or local copy overlaps it, the HAL reads the
dirty color rectangle back into the swizzled VRAM surface and invalidates the
decoded texture. It restores a render target from VRAM before drawing to it
again. PSMCT24 writeback preserves the fourth byte of each GS word.
Presentation blits the current color target to the window.

It uses the GS alpha selectors and tests, with `0x80` as a blend factor of
one, and filters the base texture level according to TEX1. Unit-FIX, clamped
RGB subtraction uses OpenGL subtract or reverse-subtract when equivalent
to ALPHA. The fragment shader evaluates the general equation and applies
PABE per fragment using the post-texture alpha MSB. UV is submitted
in normalized texel coordinates. STQ remains projective for triangles,
and each sprite corner is projected before building its rectangle.

The save prompt trace with an empty card produced drawing kicks for
`PRIM=0x006`, `0x052` and `0x156`. The only untextured commands in the
trace were opaque sprites. The capture displayed the save text and did
not contain a translucent dialog box.

A controlled VIF1 DMA submission drew a translucent sprite via `XGKICK`
over a PATH2 background and verified the blended pixel in OpenGL. The
instrumented save navigation advanced through phases of `0x001B32B0`
with native task dispatch. Its frame chains submitted PATH2 data and
contained no `MPG`, `MSCAL`, `MSCALF`, or `MSCNT` commands. The
save dialog's proposed PATH1 submission remains unverified.

Before task dispatch, the HAL publishes XInput and the keyboard state in the EE
pad records. Enter maps to Start, Space/Z to Cross, X/Backspace to Circle, and
the arrow keys or WASD to the D-pad. The keyboard shares the first pad with
XInput slot 0. The original scene decides which pad buttons advance each prompt.
After task dispatch, the EE fade update runs before the frame packet is built.

## Local instruction fallback

On Windows x64, run the generator from the repository root with the local export
and inventory already in place.

~~~powershell
.\tools\python\python.exe scripts\auto_lift_remaining.py
.\scripts\build_pc_win64.ps1 -ElfPath .\work\elf\SCPS_151.19
.\build\pc-win64\pc_app.exe --assets-dir .\work\dvd_assets .\work\elf\SCPS_151.19
~~~

The generator reads the FUNCTION and INS records in the local instruction export
and writes one local C++ translation unit per eligible entry under
src/recomp_fallback/. The Windows module archive includes those files when
they are present. The global COFF table indexes entry addresses by signature.
The build generates a Win64 C-linkage bridge for each lifted block. The lifted
resolver finds those bridges by binary search in the COFF table. Each bridge
receives the emulated register state and incoming EE address and returns the
next EE address. The build also compiles a typed adapter in each native
module view under src/ or nonmatching/. C++ deduces the adapter signature
from the function definition, including drafts with FUN_ names. Win64 HAL
replacements supply their own typed adapters. The build checks the resulting
COFF table against the native source and lifted block inventories.

The dispatcher tries the lifted entries and their interior transfers first,
then the existing bindings that model special behavior or translate record
layouts, then the generated native adapters. Native adapters marshal EE
arguments and return values through the register state and memory map.
LLVM-MinGW binds unresolved native global references to the fixed EE RAM view.

The LLVM-MinGW link also generates native entry points for unresolved calls
to lifted bodies when every referencing object supplies a compatible fixed
prototype. These bridges marshal integer, floating-point and mapped pointer
arguments into the EE registers and stack. The build retains diagnostic stubs
for variadic, conflicting or unrecognized declarations and records the remaining
references in `build/pc-win64/generated/pc_code_table.abort-stubs.tsv`.

When available, `work/lead_1b32b0_detailed.tsv` contributes the callback
at `0x001B32B0`. The local ELF supplies the two words of its companion
frame thunk at `0x001B32A0`. These addresses came from separate evidence
outside the candidate inventory.

The fallback operates on the existing EE memory map and handles exported
control flow and delay slots. It reports an EE address when execution reaches
an unavailable native binding, privileged operation, or invalid memory access.
The scalar FPU and VU0 implementations approximate EE floating-point behavior
using host floating point. Device state and VU timing require their respective
platform implementations. An auto_lifted entry records generated PC source
coverage. Matching and run-time verification use their own evidence.

The scene GS setup at `0x0012CA80` has a lifted entry from the local ELF.
Its calls keep the EE stack and FPR arguments intact through
`0x0012D720` and `0x0012D930`. The native table entry enters the same
lifted body. The neighboring accessors at `0x0012CA50` through
`0x0012CA70` retain their compiled native sources and have EE entries for
lifted callers. The GS setup ranges contribute the VU0 routines used by
the two lifted helpers. The scene and menu command tables retain their
32-bit EE targets. The generator recognizes the two shared registry thunks
by their jump and delay-slot words and a reference in the ELF data.

The startup path passes `0x0023B5D0` and runs the lifted scene child. The
request at `0x003178F0` enters the EE memory-card worker to check for an
existing save. The gameplay task polls the worker result on a subsequent call.
When EE task dispatch stops a frame, the failure log identifies the frame,
dispatch phase, task record, child record, callback and available return code.
The child state pass checks live backlinks because a callback can insert a
sibling before the dispatcher reaches the next child. When a child finishes,
the dispatcher waits for outstanding references and calls its teardown and
registered cleanup callbacks before removing its EE links and releasing the
record.

## Native module library

Run `tools/python/python.exe scripts/organize_pc_modules.py` to regenerate the source views under `src/modules/` from the local inventory. The script uses reviewed module assignments and, where available, unanimous direct caller evidence from at least two reviewed functions for provisional placement. The platform folder holds SDK and middleware references. Sources with open ownership are available under `system/unassigned/`, including the draft audio dispatcher at `0x00132D00`.

Each view includes its canonical C++ file from `src/` or `nonmatching/`. The inventory retains `source_file` for PS2 verification and records the native view in `pc_source`. CMake generates its own views from the same assignments and builds `bleach_pc_modules` alongside `bleach_pc_runtime`. The source archive is suitable for compilation checks and selected link tests. Full native linking still needs typed globals, callbacks, and platform services.

Before linking `pc_app`, the build uses `llvm-nm` to enumerate the EE function
symbols in the project archives and check their transitive dependencies.
The LLVM-MinGW build links the full module archive and emits a sorted
table of COFF references to the compiled entry points. The generator
also supplies address symbols for legacy globals and reference slots
for declarations using `BLEACH_EE_GLOBAL`. Both refer to the EE mapping
used by interactive mode. Calls with missing native ABI bindings stop
with the symbol name. The generated diagnostic thunks do not populate
the address table. `build/pc-win64/generated/pc_code_table.unlinked.txt`
records omitted entries.

The 124 sources formerly excluded by [the pending ABI list](../config/pc_abi_pending.txt) now participate in the Windows x64 Clang build. The current local archive contains 3,574 objects, including the 26 drafts from the first boot task call graph. The EE address type stays 32 bits in both toolchains. The default Clang build still reports legacy diagnostics, mostly conversions from EE integers to native pointers.

## Earlier triage of unsourced candidates over 326 instruction words

The scanner exported the 142 remaining inventory entries after the four existing library exclusions. The working disposition routes 6 candidates with runtime evidence to the PC runtime/HAL and 136 to engine review, including cases with unresolved ownership. The per-entry evidence comes from saved Ghidra listings and the direct-call audit of the canonical ELF. Body sizes and classifications are provisional.

The six runtime candidates show numeric conversion or wide-integer arithmetic. Exact MSL archive attribution remains open. The already excluded MPEG regions have decoder evidence. There is no confirmed CRI Sofdec or ADX entry among these 142. A call to a VU0 helper or the use of COP2 does not establish `libvu0` ownership. The scanner keeps its existing exclusions pending additional boundary and library evidence. [Executable map](EXECUTABLE_MAP.md#follow-up-on-vu0-runtime-and-cri)

The main loop resides in `0x00100200` and calls the [frame dispatcher draft at `0x0012ABD0`](../nonmatching/func_0012ABD0.cpp), which compiles in `bleach_pc_modules`. The conditional audio path at `0x00132D00` now has a draft. Open leads for the scene and battle logic include `0x00214AE0`, `0x002182A0`, `0x00242B60`, `0x0024A770` and `0x00251540`. [Entry call graph](CALLGRAPH_ENTRY.md)

| Entry | Ghidra body bytes | R5900 words | PC disposition | Local evidence |
| --- | ---: | ---: | --- | --- |
| `0x00251540` | 14440 | 3610 | Engine / review | Combat state path calls ten reviewed battle routines and consumes VU0 math. Keep the combat control flow above the HAL. |
| `0x00214AE0` | 11552 | 2888 | Engine / review | Screen state dispatcher calls three reviewed UI routines. Trace its scene transition callbacks. |
| `0x00234F30` | 9628 | 2407 | Engine / review | Calls 0x0011BEF8 (runtime/c-memory), 0x00122B70 (sdk/vu0-math), 0x00123EF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00127C50` | 9244 | 2311 | Engine / review | Constructs records via 0x00135DD0 and 0x00136580. Trace registrations and consumers to establish ownership. |
| `0x0024CB60` | 8364 | 2091 | Engine / review | Calls 0x00246130 (battle), 0x00246160 (battle), 0x0024B960 (battle). Confirm ownership through entry references and state. |
| `0x002C41B0` | 6408 | 1602 | Engine / review | Calls 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x00123FF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x002182A0` | 5892 | 1473 | Engine / review | Screen state path calls 0x00239070 and reviewed UI routines. Trace its transition and initialization callers. |
| `0x0012FE20` | 5660 | 1415 | Engine / review | Calls 0x00114A00 (sdk/libpad). Review the caller above the platform interface. |
| `0x001FEE40` | 5572 | 1393 | Engine / review | 54 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x001F8BC0` | 5420 | 1355 | Engine / review | 36 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x00286B20` | 4792 | 1198 | Engine / review | Calls 0x00123EF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x0024F580` | 4788 | 1197 | Engine / review | Calls 0x00234E30 (battle), 0x00246130 (battle), 0x00246160 (battle). Confirm ownership through entry references and state. |
| `0x00119068` | 4632 | 1158 | HAL / runtime | Floating-point conversion references the Infinity string at 0x0033B440 and calls adjacent multiprecision helpers. |
| `0x001A8E80` | 4468 | 1117 | Engine / review | 30 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x0013C7A0` | 4440 | 1110 | Engine / review | Calls 0x00109600 (sdk/libkernel), 0x00109620 (sdk/libkernel), 0x00109ED8 (sdk/libkernel). Review the caller above the platform interface. |
| `0x00146260` | 4024 | 1006 | Engine / review | Calls 0x00124580 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00147260` | 4024 | 1006 | Engine / review | 3 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x002BCD70` | 4020 | 1005 | Engine / review | Calls 0x0025B4B0 (character), 0x002B8E10 (character). Confirm ownership through entry references and state. |
| `0x001FC590` | 3988 | 997 | Engine / review | 37 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x001ABD10` | 3952 | 988 | Engine / review | 0 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x0026AC80` | 3904 | 976 | Engine / review | Calls 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x00123FF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00181C90` | 3744 | 936 | Engine / review | Calls 0x00123DA0 (sdk/vu0-math), 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00305B80` | 3656 | 914 | Engine / review | 10 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x00203010` | 3608 | 902 | Engine / review | 43 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x001FDE20` | 3468 | 867 | Engine / review | 39 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x00242B60` | 3372 | 843 | Engine / review | Battle initialization and dispatch path references session state at 0x003402E0 and calls eight reviewed battle routines. |
| `0x00143FA0` | 3336 | 834 | Engine / review | 3 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x00311770` | 3252 | 813 | Engine / review | Calls 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x001240D0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x001A4B70` | 3120 | 780 | Engine / review | 11 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x0022A5D0` | 3076 | 769 | Engine / review | 36 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x0029EF20` | 3056 | 764 | Engine / review | Calls 0x0024C590 (battle). Confirm ownership through entry references and state. |
| `0x0021A5C0` | 3040 | 760 | Engine / review | Calls 0x001B3040 (ui). Confirm ownership through entry references and state. |
| `0x0024A770` | 3040 | 760 | Engine / review | Battle update iterates objects via 0x002CBD50 and 0x002CBC90 and calls eight reviewed battle routines. |
| `0x0012CA80` | 3020 | 755 | Engine / review | Calls 0x001241C8 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x002950F0` | 3020 | 755 | Engine / review | Calls 0x00122B70 (sdk/vu0-math), 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x0023FD80` | 3012 | 753 | Engine / review | Calls 0x00234E50 (battle), 0x00249120 (battle), 0x00249490 (battle). Confirm ownership through entry references and state. |
| `0x00204AB0` | 2992 | 748 | Engine / review | 52 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x002C6E30` | 2968 | 742 | Engine / review | Calls 0x00122B70 (sdk/vu0-math), 0x00123EF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x003146D0` | 2948 | 737 | Engine / review | Calls 0x00122B50 (sdk/vu0-math), 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00312470` | 2880 | 720 | Engine / review | Calls 0x00123DA0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x00124048 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x0015AF30` | 2788 | 697 | Engine / review | Calls 0x001241C8 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x001BD560` | 2756 | 689 | Engine / review | Calls 0x0024C590 (battle). Confirm ownership through entry references and state. |
| `0x00138D10` | 2752 | 688 | Engine / review | Calls 0x00109620 (sdk/libkernel), 0x00109ED8 (sdk/libkernel), 0x0011D830 (runtime/c-string). Review the caller above the platform interface. |
| `0x0012ABD0` | 2672 | 668 | Engine / review | The loop at 0x00100720 calls this frame dispatcher at 0x001007EC. The indirect call at 0x0012B4DC dispatches queued callbacks. |
| `0x0021BFC0` | 2664 | 666 | Engine / review | Calls 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x00123FF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00240C00` | 2652 | 663 | Engine / review | Calls 0x00249130 (battle), 0x002494A0 (battle). Confirm ownership through entry references and state. |
| `0x001FA130` | 2628 | 657 | Engine / review | 25 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x00159830` | 2608 | 652 | Engine / review | Calls 0x002460D0 (battle). Confirm ownership through entry references and state. |
| `0x00306E40` | 2548 | 637 | Engine / review | 9 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x00177A90` | 2536 | 634 | Engine / review | Calls 0x00123F20 (sdk/vu0-math), 0x00124100 (sdk/vu0-math), 0x00124260 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00132D00` | 2408 | 602 | Engine / review | Audio control path references the BGM and SPU diagnostics at 0x0033C6B0 and 0x0033C6D0. Preserve queue and state behavior across the audio HAL. |
| `0x00229BA0` | 2392 | 598 | Engine / review | 33 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x00255570` | 2372 | 593 | Engine / review | Calls 0x001241C8 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x001FB430` | 2360 | 590 | Engine / review | 7 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x00227010` | 2360 | 590 | Engine / review | 25 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x00219CA0` | 2328 | 582 | Engine / review | Calls 0x001B3040 (ui). Confirm ownership through entry references and state. |
| `0x0014DA20` | 2260 | 565 | Engine / review | Calls 0x00123DA0 (sdk/vu0-math), 0x00124048 (sdk/vu0-math), 0x001240D0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x001DB760` | 2260 | 565 | Engine / review | Calls 0x00123F20 (sdk/vu0-math), 0x00124100 (sdk/vu0-math), 0x001241C8 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x001FAB80` | 2208 | 552 | Engine / review | 20 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x0017D430` | 2196 | 549 | Engine / review | Calls 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x00123FF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00117BE0` | 2176 | 544 | Engine / review | Numerical reduction calls 0x00118A18 and 0x00118B08. Independent runtime attribution remains open. |
| `0x00227950` | 2172 | 543 | Engine / review | 42 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x0013B6B0` | 2164 | 541 | Engine / review | Calls 0x001135B0 (sdk/libcdvd), 0x00113B10 (sdk/libcdvd), 0x00113FB0 (sdk/libcdvd). Review the caller above the platform interface. |
| `0x001EDA90` | 2132 | 533 | Engine / review | 19 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x002EFE50` | 2060 | 515 | Engine / review | Calls 0x00123F20 (sdk/vu0-math), 0x00124100 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x0023D710` | 2032 | 508 | Engine / review | Calls 0x00249510 (battle), 0x0024C5B0 (battle). Confirm ownership through entry references and state. |
| `0x002F1900` | 2032 | 508 | Engine / review | 8 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x0017ACF0` | 2024 | 506 | Engine / review | Calls 0x00124100 (sdk/vu0-math), 0x00124200 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00126F10` | 2020 | 505 | Engine / review | 14 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x001F83A0` | 2020 | 505 | Engine / review | 15 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x0018EDD0` | 1968 | 492 | Engine / review | 25 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x0027B1B0` | 1960 | 490 | Engine / review | Calls 0x00122B50 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x00124090 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00316420` | 1960 | 490 | Engine / review | Calls 0x00116448 (sdk/libmc), 0x00116770 (sdk/libmc). Review the caller above the platform interface. |
| `0x00226610` | 1948 | 487 | Engine / review | 34 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x002EF5F0` | 1940 | 485 | Engine / review | 8 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x00140820` | 1924 | 481 | Engine / review | Calls 0x00123DA0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x00123FF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x001B8610` | 1916 | 479 | Engine / review | 35 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x0019CC60` | 1900 | 475 | Engine / review | Calls 0x00124090 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00167B00` | 1852 | 463 | Engine / review | Calls 0x00122B50 (sdk/vu0-math), 0x00122B70 (sdk/vu0-math), 0x00123EF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x002FC010` | 1836 | 459 | Engine / review | Calls 0x00123F20 (sdk/vu0-math), 0x00124100 (sdk/vu0-math), 0x001241C8 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x002FF550` | 1832 | 458 | Engine / review | Calls 0x00305830 (ui). Confirm ownership through entry references and state. |
| `0x002AEB90` | 1828 | 457 | Engine / review | Calls 0x00122B70 (sdk/vu0-math), 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x0017EDD0` | 1808 | 452 | Engine / review | Calls 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x00123FF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x0011B620` | 1788 | 447 | HAL / runtime | Probable multiprecision conversion helper. Calls allocation and cleanup at 0x0011C170 and 0x0011C1F0. |
| `0x0019DBD0` | 1788 | 447 | Engine / review | Calls 0x00123F20 (sdk/vu0-math), 0x00123FF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x001AA7E0` | 1780 | 445 | Engine / review | 14 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x001B9CF0` | 1776 | 444 | Engine / review | Calls 0x002460D0 (battle). Confirm ownership through entry references and state. |
| `0x002D9250` | 1772 | 443 | Engine / review | 2 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x00141380` | 1768 | 442 | Engine / review | Calls 0x00124200 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x0025D200` | 1768 | 442 | Engine / review | Calls 0x00123F20 (sdk/vu0-math), 0x00123FF0 (sdk/vu0-math), 0x00124100 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x001488B0` | 1764 | 441 | Engine / review | Calls 0x001241C8 (sdk/vu0-math), 0x00124260 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x0029DEE0` | 1744 | 436 | Engine / review | Calls 0x0024C590 (battle). Confirm ownership through entry references and state. |
| `0x0030D4F0` | 1732 | 433 | Engine / review | Calls 0x00123EF0 (sdk/vu0-math), 0x00124048 (sdk/vu0-math), 0x00124100 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00160220` | 1708 | 427 | Engine / review | 1 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x0011FBB8` | 1664 | 416 | HAL / runtime | The formatter at 0x0010B058 calls this wide-integer helper, which normalizes operands using the table at 0x0033B818. |
| `0x00120250` | 1664 | 416 | HAL / runtime | The formatter at 0x0010B058 calls this wide-integer helper, which normalizes operands using the table at 0x0033B918. |
| `0x0025D8F0` | 1664 | 416 | Engine / review | Calls 0x00123F20 (sdk/vu0-math), 0x00123FF0 (sdk/vu0-math), 0x00124100 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00188B70` | 1652 | 413 | Engine / review | 21 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x0023E130` | 1644 | 411 | Engine / review | Calls 0x0024C5B0 (battle). Confirm ownership through entry references and state. |
| `0x00186130` | 1636 | 409 | Engine / review | Calls 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x00124200 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00316E90` | 1612 | 403 | Engine / review | Calls 0x00116448 (sdk/libmc), 0x00116770 (sdk/libmc). Review the caller above the platform interface. |
| `0x002FA840` | 1608 | 402 | Engine / review | Calls 0x0011BEF8 (runtime/c-memory), 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x001C73B0` | 1596 | 399 | Engine / review | Calls 0x00123F20 (sdk/vu0-math), 0x00124090 (sdk/vu0-math), 0x00124180 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00199970` | 1592 | 398 | Engine / review | Calls 0x00123EF0 (sdk/vu0-math), 0x00124200 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00228750` | 1588 | 397 | Engine / review | 25 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x0030CB40` | 1588 | 397 | Engine / review | Calls 0x00122B70 (sdk/vu0-math), 0x00122BA8 (sdk/vu0-math), 0x00123EF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x002B6600` | 1584 | 396 | Engine / review | Calls 0x00123F20 (sdk/vu0-math), 0x00124100 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x001508C0` | 1572 | 393 | Engine / review | 3 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x00169730` | 1568 | 392 | Engine / review | 22 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x0013B080` | 1552 | 388 | Engine / review | Calls 0x00109ED8 (sdk/libkernel), 0x00113B10 (sdk/libcdvd), 0x00113DD0 (sdk/libcdvd). Review the caller above the platform interface. |
| `0x00193C60` | 1552 | 388 | Engine / review | Calls 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x00123FF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00315950` | 1532 | 383 | Engine / review | Calls 0x00115EF0 (sdk/libmc), 0x00116448 (sdk/libmc), 0x00116770 (sdk/libmc). Review the caller above the platform interface. |
| `0x0017A6F0` | 1520 | 380 | Engine / review | Calls 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x00123FF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00220BB0` | 1504 | 376 | Engine / review | Calls 0x00124180 (sdk/vu0-math), 0x001241C8 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x0013AA80` | 1496 | 374 | Engine / review | Calls 0x00113B10 (sdk/libcdvd), 0x00113FB0 (sdk/libcdvd), 0x001142F0 (sdk/libcdvd). Review the caller above the platform interface. |
| `0x002F06B0` | 1496 | 374 | Engine / review | Calls 0x00123F20 (sdk/vu0-math), 0x00124100 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x002FD780` | 1488 | 372 | Engine / review | Calls 0x001241C8 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00145330` | 1480 | 370 | Engine / review | Calls 0x00122B50 (sdk/vu0-math), 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x001339A0` | 1464 | 366 | Engine / review | Calls 0x00109980 (sdk/libkernel), 0x001099A0 (sdk/libkernel), 0x00109ED8 (sdk/libkernel). Review the caller above the platform interface. |
| `0x001D13F0` | 1464 | 366 | Engine / review | Calls 0x00123FF0 (sdk/vu0-math), 0x00124028 (sdk/vu0-math), 0x001240D0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00243B40` | 1456 | 364 | Engine / review | Calls 0x00248000 (battle). Confirm ownership through entry references and state. |
| `0x0017B4E0` | 1444 | 361 | Engine / review | 19 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x001E0BD0` | 1428 | 357 | Engine / review | Calls 0x0024C590 (battle), 0x0025B4B0 (character). Confirm ownership through entry references and state. |
| `0x00242560` | 1424 | 356 | Engine / review | 31 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x001B8080` | 1420 | 355 | Engine / review | 13 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x00225650` | 1412 | 353 | Engine / review | Calls 0x001EE630 (ui), 0x001EE640 (ui), 0x001EE650 (ui). Confirm ownership through entry references and state. |
| `0x00196C90` | 1404 | 351 | Engine / review | Calls 0x00123F20 (sdk/vu0-math), 0x00124180 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x0013FFC0` | 1396 | 349 | Engine / review | Uses VU0 arithmetic and calls 0x00124048 while operating on object records. Attribute the caller and math implementation independently. |
| `0x001208E0` | 1388 | 347 | HAL / runtime | The reviewed formatters at 0x0010B058 and 0x0011E020 call this wide-integer helper with table 0x0033BA18. |
| `0x001C9E80` | 1372 | 343 | Engine / review | Calls 0x00123F20 (sdk/vu0-math), 0x00124090 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00120E60` | 1368 | 342 | HAL / runtime | The reviewed formatters at 0x0010B058 and 0x0011E020 call this wide-integer helper with table 0x0033BB18. |
| `0x0016B490` | 1364 | 341 | Engine / review | Calls 0x00123DA0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x00123FF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x001A39E0` | 1360 | 340 | Engine / review | Calls 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x00123FF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x001FBD70` | 1360 | 340 | Engine / review | 7 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x002A1C90` | 1352 | 338 | Engine / review | Calls 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x00123FF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00241A40` | 1348 | 337 | Engine / review | Calls 0x002482D0 (battle), 0x0024C5B0 (battle). Confirm ownership through entry references and state. |
| `0x0030B4E0` | 1336 | 334 | Engine / review | 2 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x0015F060` | 1332 | 333 | Engine / review | 18 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x00188320` | 1324 | 331 | Engine / review | Calls 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x00123FF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x001B72A0` | 1316 | 329 | Engine / review | 29 distinct direct targets in the local call audit. Ownership evidence remains open. |
| `0x0018D370` | 1308 | 327 | Engine / review | Calls 0x00123EF0 (sdk/vu0-math), 0x00123F20 (sdk/vu0-math), 0x00123FF0 (sdk/vu0-math). Review the caller above the platform interface. |
| `0x00217AE0` | 1308 | 327 | Engine / review | 14 distinct direct targets in the local call audit. Ownership evidence remains open. |
