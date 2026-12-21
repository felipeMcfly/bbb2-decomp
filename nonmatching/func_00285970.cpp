#include "game_leaf_records_2e7.hpp"

extern "C" void func_0011D2B8(uint32_t);

extern "C" uint32_t func_00285970(GameLeafCommandStack285970* stream)
{
    uint8_t* command = stream->cursor_08;
    stream->cursor_08 += static_cast<uint32_t>(command[2]) * 4;

    if (stream->depth_31 < 6)
    {
        stream->saved_cursors_0C[stream->depth_31] = stream->cursor_08;
        ++stream->depth_31;
        stream->cursor_08 = command;
        stream->cursor_08 += static_cast<int32_t>(
            *reinterpret_cast<int32_t*>(command + 4)) * 4;
    }
    else
    {
        func_0011D2B8(0x0033EAD0u);
    }

    return 1;
}
