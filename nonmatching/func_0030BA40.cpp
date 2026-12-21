#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" int32_t func_0030BB30(void);

extern "C" void func_0030BA40(GameLeafObject30BA40* object)
{
    if (func_0030BB30() < 0) {
        typedef int32_t (*InitializeFunc)(GameLeafObject30BA40*, int32_t);
        reinterpret_cast<InitializeFunc>(&func_0030BB30)(object, 0);
    }

    object->value_9A = -1;
    object->value_9C = -2;
    object->value_A4 = 0;
    object->flags_A8 = static_cast<uint8_t>(object->flags_A8 & 0xFDu);
    object->flags_26_2C[0] = 0;
    object->scales_30[0] = 0x3F800000u;
    object->flags_26_2C[1] = 0;
    object->scales_30[1] = 0x3F800000u;
    object->flags_26_2C[2] = 0;
    object->scales_30[2] = 0x3F800000u;
    object->flags_26_2C[3] = 0;
    object->scales_30[3] = 0x3F800000u;
    object->flags_26_2C[4] = 0;
    object->scales_50[0] = 0x3F800000u;
    object->flags_68_6C[0] = 0;
    object->values_6E[0] = 0;
    object->values_78[0] = 0;
    object->flags_68_6C[1] = 0;
    object->values_6E[1] = 0;
    object->values_78[1] = 0;
    object->flags_68_6C[2] = 0;
    object->values_6E[2] = 0;
    object->values_78[2] = 0;
    object->flags_68_6C[3] = 0;
    object->values_6E[3] = 0;
    object->values_78[3] = 0;
    object->flags_68_6C[4] = 0;
    object->values_6E[4] = 0;
    object->values_78[4] = 0;
}