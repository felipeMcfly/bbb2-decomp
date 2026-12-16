#include "game_task_layouts.hpp"

extern "C" void func_0025B750(float value, GameTaskVectorObject25750* object, const sceVu0FVECTOR* vector)
{
    object->flags_489 = static_cast<uint8_t>((object->flags_489 & 0xEFu) | 0x10u);
    object->vector_3A0[0] = (*vector)[0];
    object->vector_3A0[1] = (*vector)[1];
    object->vector_3A0[2] = (*vector)[2];
    object->vector_3A0[3] = (*vector)[3];
    object->value_3B0 = value;
}