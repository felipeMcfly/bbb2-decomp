#include "game_leaf_wave_slice.hpp"

extern "C" const uint8_t global_002BB7A0[];
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t,
                               uint32_t, uint32_t);

extern "C" void func_002BB8B0(const sceVu0FVECTOR input_vector,
                              uint32_t value_30, uint32_t value_34,
                              uint32_t value_38, uint32_t value_3C)
{
    GameLeafObject2BB8B0* object = static_cast<GameLeafObject2BB8B0*>(
        func_0013F9F0(global_002BB7A0, 0x220u, 0x240u, 0x309u, 2u, 6u));
    if (object == 0)
        return;

    for (uint32_t i = 0; i < 4; ++i)
        object->vector_10[i] = input_vector[i];
    for (uint32_t i = 0; i < 4; ++i)
        object->vector_20[i] = object->vector_10[i];
    object->value_30 = value_30;
    object->value_34 = value_34;
    object->value_38 = value_38;
    object->value_3C = value_3C;
}
