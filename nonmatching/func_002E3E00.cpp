#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const void* source, uint32_t mode,
                                     uint16_t length);
extern "C" void func_002DA0F0(uint32_t value, float scale);

extern "C" uint32_t func_002E3E00(GameLeafCommandStream2E* stream,
                                    const void* source)
{
    GameLeafCommand2E* command =
        reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* value = func_002E8D90(source, 0, command->arg_04);
    float scale = static_cast<uint8_t>(command->arg_06) == 0
        ? -0.06666667f : 0.06666667f;
    func_002DA0F0(*value, scale);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4;
    return 1;
}
