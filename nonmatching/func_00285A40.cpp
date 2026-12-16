#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t func_00149AA0(uint32_t);

extern "C" uint32_t func_00285A40(GameLeafCommandStream2E* stream)
{
    uint8_t* command = stream->cursor_08;
    if (func_00149AA0(0x10) != 0)
        return 0;
    stream->cursor_08 += static_cast<uint32_t>(command[2]) * 4;
    return 1;
}
