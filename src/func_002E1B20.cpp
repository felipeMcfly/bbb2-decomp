#include "game_leaf_records_2e7.hpp"
extern "C" void func_00131800(int32_t, uint16_t, int32_t);
extern "C" int32_t func_002E1B20(GameLeafCommandStream2E* stream)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    func_00131800(0, command->arg_04, 1);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1;
}
