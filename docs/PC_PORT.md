# Native PC port address map

The catalog covers 1,444 C++ sources under `src/` and `nonmatching/` and their shared headers in `include/`. It records 561 unique EE addresses, with 317 literal occurrences, 1,112 occurrences of address-named globals, and 70 occurrences of named address constants or macros. The 640 functions recorded in the 2026-12-16 drafting logs reference 141 distinct cataloged addresses. Repeated uses of one address on a line share a location. [Address catalog](PC_PORT_ADDRESSES.tsv)

The scan includes zero-padded and unpadded address literals in the range `0x00100000`–`0x003FFFFF` and symbols named `global_00XXXXXX`. It excludes comments, string literals and ordinary direct calls already written as `func_XXXXXXXX(...)`. A literal in this range is a candidate address. A matching inventory entry helps locate possible code and still needs the usual boundary and signature evidence. Each location is relative to the repository root.

## Porting work

| Catalog value in `pending_work` | Evidence to gather and PC change |
| --- | --- |
| `verify_and_type_code_reference` | Check the target's boundary and signature against its callers. Replace task entry addresses and registrations with typed function pointers or named functions. Review the task creation calls to `func_0013F9F0` and registration calls in the `func_0013F5xx` family first. |
| `reconcile_declarations` | Check read and write widths, signedness, and neighbors. `global_00340934` has 16- and 32-bit declarations. `global_00340940` has both signed and unsigned 16-bit declarations. |
| `recover_state_or_data_owner` | Trace initialization and lifetime before choosing ownership. For `global_00340978`, connect the existing partial record layout to its owner and replace address arithmetic with member access as the remaining offsets are verified. |
| `identify_global_type_and_owner` | Trace the symbol's data references and access width. Determine storage type, array count, mutability, and owning object or module. |
| `identify_literal_use_and_layout` | Confirm the operand is an address. Use cross-references, access widths, strides, and ELF layout evidence to identify the referenced table, record, or buffer. Check the `0x00389C50` record cluster, including its `0x1C`-byte stride. |

[game_state_globals.hpp](../include/game_state_globals.hpp) centralizes shared declarations of eight EE state globals with compatible access widths among the adopting drafts. [ee_game_addresses.hpp](../include/ee_game_addresses.hpp) gives names and EE-width types to two task entries and the base of the two-slot table. The headers retain the canonical addresses and the EE link symbols needed for PS2 validation. The PC implementations still need native definitions, ownership, and lifetimes.

[ee_vu0_types.hpp](../include/ee_vu0_types.hpp) provides 16-byte-aligned float arrays for `sceVu0FVECTOR` and `sceVu0FMATRIX`. It also exposes `int64_t` and `uint64_t` through the shared integer header. For Ghidra `undefined8` returns, use the EE return registers and the caller's use of the value to recover the type and signedness.

The `declared_types` column records observed declarations, including the signedness and access qualifiers present in source. `shared_headers` locates a declaration or a named EE address constant. Those columns describe the current C++98 reconstruction. An empty declaration or inventory cell means the corresponding source declaration or inventory entry was absent during this scan. References in shared headers also carry their source locations. The partial layouts for recurring byte and halfword fields are in [game_leaf_flag_layouts.hpp](../include/game_leaf_flag_layouts.hpp). Additional accessors now use the existing [fighter counter layouts](../include/game_leaf_counters_b.hpp) and [0x002CCFxx counter layout](../include/game_leaf_layouts_2d.hpp).
