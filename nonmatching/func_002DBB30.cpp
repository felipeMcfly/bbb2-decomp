// Provisional reconstruction from the exported instruction listing.
// The exported range includes the terminal delay slot and is not independently validated.
#include "game_effect_layouts.hpp"

extern "C" uint16_t func_002DBB30(const GameEffectFade* object)
{
    return object != 0 ? object->value_74 : 0;
}
