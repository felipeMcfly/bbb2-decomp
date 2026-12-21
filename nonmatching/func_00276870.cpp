#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" int32_t func_002453A0(uint32_t value);
extern "C" int32_t func_0025B130(GameLeafObject267B0* object);
extern "C" uint32_t func_002C67B0(int16_t value);

extern "C" int32_t func_00276870(GameLeafObject267B0* object)
{
    const uint32_t stage = static_cast<uint32_t>(object->flags_48C >> 5);
    if (stage >= 3u)
        return 0;

    object->flags_48C = static_cast<uint8_t>(
        (object->flags_48C & 0x1Fu) | ((stage + 1u) << 5));

    if ((object->flags_48F & 0x20u) != 0 ||
        (object->flags_492 & 0x02u) != 0)
        return 0;

    if (func_002453A0(object->flags_48C) != 0 ||
        func_0025B130(object) != 0)
        return 0;

    const uint8_t* const bytes = reinterpret_cast<const uint8_t*>(object);
    if ((bytes[0x49C] & 0x02u) == 0 ||
        (object->flags_4BF & 0x40u) != 0 ||
        (object->flags_496 & 0x02u) != 0 ||
        object->state_280 != 0)
        return 0;

    if ((func_002C67B0(object->value_0E) & 0x80u) != 0)
        object->unknown_48D_48E[0] = static_cast<uint8_t>(
            (object->unknown_48D_48E[0] & 0xFEu) | 0x01u);

    if ((func_002C67B0(object->value_0E) & 0x40u) != 0)
        object->unknown_48D_48E[0] = static_cast<uint8_t>(
            (object->unknown_48D_48E[0] & 0xFDu) | 0x02u);

    return (object->unknown_48D_48E[0] & 0x03u) == 0x03u ? 1 : 0;
}