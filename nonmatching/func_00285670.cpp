#include "game_leaf_records_2e7.hpp"

extern "C" void func_0012A8A0(uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" uint32_t func_00285670(GameLeafCommandStream2E* stream)
{
    uint8_t* command = stream->cursor_08;
    func_0012A8A0(*reinterpret_cast<uint32_t*>(command + 4), command[8], command[9], command[10]);
    stream->cursor_08 += static_cast<uint32_t>(command[2]) * 4;
    return 1;
}
