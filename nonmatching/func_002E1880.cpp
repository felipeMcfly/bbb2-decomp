#include "ee_leaf_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" const uint16_t global_00334CB2[];
extern "C" void func_002E8EF0(void* state, uint32_t mode, uint32_t value, uint32_t flags);

extern "C" uint32_t func_002E1880(GameLeafCommandStream2E* stream, void* state)
{
    GameLeafCommand2E* const command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    const uint16_t selector = command->arg_04;
    if (global_00334CB2[static_cast<uint32_t>(selector) * 2u] == 1u) {
        func_002E8EF0(state, 10u, selector, 0u);
    }
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}