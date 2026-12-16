#include "game_wave_object_layouts.hpp"

extern "C" void func_0026A9B0(GameWaveObject26AA30* object, uint8_t value)
{
    object->flags_21 = 0;
    object->flags_21 = (object->flags_21 & 0xFEu) | 1u;
    object->flags_23 = 0;
    object->flags_23 = (object->flags_23 & 0xFEu) | 1u;
    object->value_1E = value;
}