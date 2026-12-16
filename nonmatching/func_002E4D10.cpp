#include "game_leaf_records_2e7.hpp"
extern "C" int32_t func_002EA360();
extern "C" bool func_002E4D10(GameLeafCommandStream2E* stream)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    int32_t result = func_002EA360();
    if (result == 0)
        stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return result == 0;
}
