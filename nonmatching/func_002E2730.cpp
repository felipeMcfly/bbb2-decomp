#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(void* context, int32_t mode, uint16_t index);
extern "C" int32_t func_002E7220(uint32_t value);

extern "C" int32_t func_002E2730(GameLeafCommandStream2E* stream, void* context)
{
    GameLeafCommand2E* command;
    uint32_t* values;
    int32_t index;

    command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    values = func_002E8D90(context, 4, command->arg_04);
    for (index = 0; index < 10; ++index) {
        if (values[index] != 0 && func_002E7220(values[index]) != 0) {
            return 0;
        }
    }
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1;
}
