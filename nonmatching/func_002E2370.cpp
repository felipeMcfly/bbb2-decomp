#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const void*, uint32_t, uint16_t);
extern "C" void func_002E6FB0(float, uint32_t, uint16_t);

extern "C" uint32_t func_002E2370(GameLeafCommandStream2E* stream,
                                   const void* lookup_context)
{
    const GameLeafCommand2E2370* command =
        reinterpret_cast<const GameLeafCommand2E2370*>(stream->cursor_08);
    uint32_t* values = func_002E8D90(lookup_context, 4, command->resource_04);
    int32_t index;

    for (index = 0; index < 10; ++index) {
        if (values[index] != 0) {
            const float scale =
                (static_cast<float>(command->value_06 + 100) / 2.0f) * 0.01f;
            func_002E6FB0(scale, values[index], command->value_08);
        }
    }

    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4;
    return 1;
}
