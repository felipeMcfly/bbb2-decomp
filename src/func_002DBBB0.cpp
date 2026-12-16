// Provisional reconstruction from the exported instruction listing.
// The exported range includes the terminal delay slot and is not independently validated.
#include "game_effect_layouts.hpp"

extern "C" void func_002DBBB0(GameEffectFade* object, uint16_t value)
{
    if (object != 0) {
        object->value_7C = value;
    }
}
