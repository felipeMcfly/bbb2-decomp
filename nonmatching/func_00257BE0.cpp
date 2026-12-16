#include "game_effect_layouts.hpp"

extern "C" void func_00257BE0(float value, GameEffectSetup* effect)
{
    FloatWord raw;
    raw.value = value;
    effect->value_64 = raw.bits;
}
