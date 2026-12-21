#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t func_0013EC20(uint32_t size, uint32_t type);

extern "C" bool func_002E1510(GameLeafCommandStream2E* stream)
{
    const GameLeafCommand2E* command =
        reinterpret_cast<const GameLeafCommand2E*>(stream->cursor_08);
    const uint32_t result = func_0013EC20(0x3000u, 0xFFFFu);
    if (result == 0)
    {
        stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    }
    return result == 0;
}
