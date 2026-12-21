#include "game_leaf_record_257b.hpp"

extern "C" int32_t func_0024C550(void);

extern "C" void func_002581C0(GameLeafObject2581C0* object, uint16_t value)
{
    if ((object->flags_48F & 0x80u) != 0 || func_0024C550() != 0 ||
        (object->flags_4C & 0x0400u) != 0) {
        return;
    }

    object->value_25E = value;
    object->flags_244 = static_cast<uint16_t>(object->flags_244 | 0x1000u);

    if ((object->flags_4C & 0x0400u) == 0) {
        const int32_t current = object->value_1C;
        const int32_t increment = object->value_E4;
        const int32_t sum = current + increment;
        object->value_1C = static_cast<int16_t>(
            sum < increment ? sum : increment);
    }
}
