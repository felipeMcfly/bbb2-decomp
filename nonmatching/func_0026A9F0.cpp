#include "game_wave_object_layouts.hpp"

extern "C" void func_0026A9F0(GameWaveObject26AA30* object)
{
    object->flags_21 = 0;
    object->flags_21 = (object->flags_21 & 0xFEu) | 1u;
    object->flags_22 = 0;
    object->flags_22 = (object->flags_22 & 0xFEu) | 1u;
    object->value_10 = 0;
}