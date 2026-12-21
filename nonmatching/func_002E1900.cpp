#include "game_leaf_records_2e7.hpp"

extern "C" const uint16_t global_00334CB0[];
extern "C" const uint16_t global_00334CB2[];
extern "C" void* func_002E8DE0(GameLeafCommandOwner2E1900* owner,
                                 uint32_t kind, uint32_t count);
extern "C" GameLeafRecord2E1900Result* func_002E9560(uint32_t value);
extern "C" void func_001325A0(uint32_t value);

extern "C" uint32_t func_002E1900(GameLeafCommandStream2E* stream,
                                   GameLeafCommandOwner2E1900* owner)
{
    uint8_t* const cursor = stream->cursor_08;
    const GameLeafCommand2E* const command =
        reinterpret_cast<const GameLeafCommand2E*>(cursor);
    const uint32_t selector = command->arg_04;
    const uint32_t table_index = selector * 2u;
    const uint16_t resource = global_00334CB0[table_index];
    const uint16_t operation = global_00334CB2[table_index];

    if (operation == 1u) {
        func_002E8DE0(owner, 10u, selector);
        GameLeafRecord2E1900Result* const result = func_002E9560(resource);
        result->self_00 = result;
    } else if (operation == 0u) {
        func_001325A0(resource);
    }

    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}