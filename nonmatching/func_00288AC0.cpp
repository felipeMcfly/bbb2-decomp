#include "game_leaf_records_2e7.hpp"
#include "game_leaf_object_2c.hpp"

extern "C" void func_00259640(void* object, uint32_t mode, uint32_t value);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00288AC0-0x00288B6B; boundary remains provisional.
extern "C" int32_t func_00288AC0(GameLeafCommandStream2E* stream,
                                  GameLeafObject2C* object)
{
    GameLeafCommand2E* const command =
        reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    uint8_t& flag_8EF = object->indexed_values_8D8[0x17];

    if ((flag_8EF & 0x20u) == 0u) {
        flag_8EF = static_cast<uint8_t>((flag_8EF & 0xDFu) | 0x20u);
        if (*reinterpret_cast<int16_t*>(bytes + 0x0E) < 0 &&
            (object->indexed_values_8D8[0xDA] & 1u) != 0u &&
            object->indexed_values_8D8[0x5C] >= 0x13u &&
            object->indexed_values_8D8[0x5C] < 0x15u) {
            func_00259640(object, 4u, 0u);
        }
    }

    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1;
}
