# Native PC port address map

This snapshot covers the 580 C++ sources under `src/` and `nonmatching/`. The [address catalog](PC_PORT_ADDRESSES.tsv) groups references by their eight-digit EE address. It includes 372 unique addresses, with 244 direct hex references, 675 occurrences of address-named globals, and 16 uses of the shared constants introduced in this pass. Repeated uses on one source line share a location in the table.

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

The `declared_types` column records observed declarations, including the signedness and access qualifiers present in source. `shared_headers` locates a declaration or a named EE address constant. Those columns describe the current C++98 reconstruction. An empty declaration or inventory cell means the corresponding source declaration or inventory entry was absent during this scan. Existing fixed addresses referenced through macros in `ee_leaf_types.hpp` remain visible in that header.
