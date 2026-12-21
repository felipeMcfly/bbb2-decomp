#include "ee_integer_types.hpp"
#include "game_leaf_record_257b.hpp"

extern "C" int32_t func_0024C550(void);
extern "C" void func_00258270(GameLeafObject2581C0* object, uint16_t value);

extern "C" void func_00258270(GameLeafObject2581C0* object, uint16_t value)
{
    int16_t current;
    int16_t increment;

    if ((object->flags_48F & 0x80u) != 0)
        return;
    if (func_0024C550() != 0)
        return;
    if ((object->flags_4C & 0x0100u) != 0)
        return;

    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object) + 0x254) = value;
    object->flags_244 |= 0x0080u;

    if ((object->flags_48F & 0x80u) != 0)
        return;
    if ((object->flags_4C & 0x0100u) != 0)
        return;

    current = *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(object) + 0x1A);
    increment = object->value_E4;
    if (static_cast<int32_t>(current) + static_cast<int32_t>(increment) < increment)
        *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(object) + 0x1A) = static_cast<int16_t>(current + increment);
    else
        *reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(object) + 0x1A) = increment;
}
