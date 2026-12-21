#include "game_leaf_state_27xx.hpp"

extern "C" int64_t func_002453A0(void);
extern "C" int64_t func_0025AD70(GameLeafObject267B0* object);
extern "C" uint32_t func_002C67B0(int16_t value);

extern "C" int32_t func_00276BD0(GameLeafObject267B0* object)
{
    const uint8_t* const bytes = reinterpret_cast<const uint8_t*>(object);

    if ((object->flags_48F & 0x80u) != 0 ||
        (object->flags_492 & 0x80u) != 0)
        return 0;

    if ((*reinterpret_cast<const uint16_t*>(bytes + 0x4C) & 8u) != 0 ||
        func_002453A0() != 0)
        return 0;

    if ((bytes[0x490] & 1u) != 0 ||
        (bytes[0x49C] & 0x80u) == 0 ||
        (object->flags_4BF & 0x80u) != 0 ||
        (object->flags_496 & 0x80u) != 0 ||
        func_0025AD70(object) < 600 ||
        (object->flags_48F & 0x20u) != 0)
        return 0;

    if (object->state_280 != 0)
    {
        object->flags_8EE = static_cast<uint8_t>(object->flags_8EE | 8u);
        if ((bytes[0x8EE] & 0x20u) != 0)
        {
            object->flags_8EE = static_cast<uint8_t>(object->flags_8EE & 0xEFu);
            return 1;
        }
        return 0;
    }

    return (func_002C67B0(object->value_0E) & 0x800u) != 0 ? 1 : 0;
}
