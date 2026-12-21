#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const void*, uint32_t, uint16_t);
extern "C" void func_002E6900(uint32_t, int32_t, int32_t, uint8_t, uint32_t);

extern "C" uint32_t func_002E3720(GameLeafCommandStream2E* stream,
                                   const void* lookup_context)
{
    const GameLeafCommand2E3720* command =
        reinterpret_cast<const GameLeafCommand2E3720*>(stream->cursor_08);
    uint32_t* values = func_002E8D90(lookup_context, 1, 0);
    const uint8_t mode = command->mode_04;

    if (mode == 2) {
        func_002E6900(values[0], 0, -140, command->value_05, 0);
    } else if (mode == 1) {
        func_002E6900(values[0], 0, 0, command->value_05, 0);
    } else if (mode == 0) {
        func_002E6900(values[0], 0, 200, command->value_05, 0);
    }

    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4;
    return 1;
}
