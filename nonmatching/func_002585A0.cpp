#include "../include/game_leaf_record_257b.hpp"

extern "C" int32_t func_0024C550();

extern "C" void func_002585A0(float param_1, GameLeafObject2581C0* param_2)
{
    if ((param_2->flags_48F & 0x80) != 0)
        return;

    if (func_0024C550() != 0)
        return;

    if ((param_2->flags_4C & 0x0400) != 0)
        return;

    const int16_t max_value = param_2->value_E4;
    const int32_t increment = static_cast<int32_t>(
        static_cast<float>(max_value) * param_1 + 0.5f);

    if ((param_2->flags_4C & 0x0400) == 0)
    {
        const int32_t next_value =
            static_cast<int32_t>(param_2->value_1C) + increment;
        if (next_value < static_cast<int32_t>(max_value))
            param_2->value_1C = static_cast<int16_t>(next_value);
        else
            param_2->value_1C = max_value;
    }

    param_2->flags_4C4 = static_cast<uint8_t>((param_2->flags_4C4 & 0xF7) | 0x08);
}
