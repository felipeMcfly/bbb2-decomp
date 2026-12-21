#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" int32_t func_002453A0();
extern "C" int32_t func_0025B130(GameLeafObject267B0* object);
extern "C" int32_t func_00275A80(GameLeafObject267B0* object);
extern "C" uint32_t func_002C67B0(uint16_t key);

extern "C" uint32_t func_00275530(GameLeafObject267B0* object)
{
    uint16_t* state_bits = reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object) + 0x48E);
    uint32_t state = (*state_bits & 0x1FF) >> 6;
    if (state >= 3)
        return 0;
    *state_bits = static_cast<uint16_t>((*state_bits & 0xFE3F) | (((state + 1) & 7) << 6));
    if ((object->flags_48F & 0x80) != 0 || (object->flags_492 & 0x80) != 0)
        return 0;
    if (func_002453A0() != 0 || func_0025B130(object) != 0 || func_00275A80(object) == 0)
        return 0;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(object) + 0x4C3) =
        (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(object) + 0x4C3) & 0xEF) | 0x10;
    if ((func_002C67B0(*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object) + 0x0E)) & 0x100) != 0)
        object->flags_48F = static_cast<uint8_t>((object->flags_48F & 0xFD) | 2);
    if ((func_002C67B0(*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object) + 0x0E)) & 0x400) != 0)
        object->flags_48F = static_cast<uint8_t>((object->flags_48F & 0xFB) | 4);
    if ((object->flags_48F & 0x40) != 0 && (object->flags_48F & 0x20) != 0) {
        *state_bits &= 0xFE3F;
        object->flags_48F &= 0xFD;
        object->flags_48F &= 0xFB;
        return 1;
    }
    return 0;
}
