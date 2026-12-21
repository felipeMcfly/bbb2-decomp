#include "ee_leaf_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(void* state, uint32_t command, uint32_t flags);
extern "C" void func_002E8FD0(uint32_t value, uint32_t flags);
extern "C" int32_t func_002E8FE0(uint32_t value);

extern "C" bool func_002E1BE0(GameLeafCommandStream2E* stream, void* state)
{
    uint8_t* const command = stream->cursor_08;
    uint32_t* const argument = func_002E8D90(state, 9u, 0u);
    func_002E8FD0(*argument, 0u);
    const int32_t result = func_002E8FE0(*argument);
    if (result == 0) {
        stream->cursor_08 += static_cast<uint32_t>(command[2]) * 4u;
    }
    return result == 0;
}