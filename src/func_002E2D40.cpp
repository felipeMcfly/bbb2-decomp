#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t key_08, int32_t key_0C);
extern "C" void func_002E6E80(uint8_t* object, uint8_t value);

extern "C" int32_t func_002E2D40(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* result = func_002E8D90(object, 3, command->arg_04);
    func_002E6E80(reinterpret_cast<uint8_t*>(*result), static_cast<uint8_t>(command->arg_06));
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4;
    return 1;
}
