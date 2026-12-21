#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"
#include "game_task_layouts.hpp"

extern "C" int64_t func_0028A560(GameLeafObject286990* object, uint8_t* output);
extern "C" void func_00123EF0(void* destination, void* source, void* transform);

extern "C" uint32_t func_0028A2B0(GameLeafCursorOwner288CE0* cursor,
                                    GameLeafObject286990* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    const uint8_t state = object->flag_A02;

    if (state != 1) {
        if (state != 0) {
            object->flag_A02 = 0;
        } else {
            int64_t ready = 0;
            int16_t* countdown = reinterpret_cast<int16_t*>(bytes + 0x940);
            uint8_t output_storage[16];
            if (*countdown > 0) {
                *countdown = static_cast<int16_t>(*countdown - 1);
                ready = func_0028A560(object, output_storage);
            }
            if (ready != 0) {
                func_00123EF0(bytes + 0x880, output_storage, bytes + 0xF0);
                *reinterpret_cast<uint32_t*>(bytes + 0x884) = 0;
                bytes[0x8ED] = static_cast<uint8_t>((bytes[0x8ED] & 0xFE) | 1);
                return 0;
            }
            object->flag_A02 = static_cast<uint8_t>(object->flag_A02 + 1);
        }
    }

    const uint16_t command_state = *reinterpret_cast<uint16_t*>(bytes + 0x27A);
    if (command_state == 0x2001 || command_state == 0x000B) {
        return 0;
    }
    object->flag_A02 = 0;
    const uint8_t command_size = cursor->cursor_08[2];
    cursor->cursor_08 += static_cast<uint32_t>(command_size) * 4;
    return 1;
}