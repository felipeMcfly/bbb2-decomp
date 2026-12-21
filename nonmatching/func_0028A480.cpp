#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" int32_t func_0028A560(GameLeafObject286990* object,
                                  sceVu0FVECTOR snapshot);
extern "C" void func_00123EF0(void* destination, const void* snapshot,
                               const void* source);

extern "C" int32_t func_0028A480(uint8_t* manager,
                                  GameLeafObject286990* object)
{
    uint32_t* cursor_word = reinterpret_cast<uint32_t*>(manager + 8);
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    sceVu0FVECTOR snapshot;
    uint8_t state = object->flag_A02;

    if (state != 1) {
        if (state != 0) {
            object->flag_A02 = 0;
            goto advance;
        }
        if (func_0028A560(object, snapshot) != 0) {
            func_00123EF0(bytes + 0x880, snapshot, bytes + 0xF0);
            *reinterpret_cast<uint32_t*>(bytes + 0x884) = 0;
            bytes[0x8ED] = static_cast<uint8_t>((bytes[0x8ED] & 0xFE) | 1);
            return 0;
        }
        object->flag_A02 = static_cast<uint8_t>(state + 1);
    }

    if (*reinterpret_cast<uint16_t*>(bytes + 0x27A) == 0x2001 ||
        *reinterpret_cast<uint16_t*>(bytes + 0x27A) == 0x000B) {
        return 0;
    }
    object->flag_A02 = 0;

advance:
    *cursor_word += static_cast<uint32_t>(
        reinterpret_cast<uint8_t*>(*cursor_word)[2]) * 4;
    return 1;
}
