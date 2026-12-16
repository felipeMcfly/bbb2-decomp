// Provisional reconstruction from the exported instruction listing.
// The exported range includes the return delay slot and is not independently validated.
#include "game_effect_layouts.hpp"

extern "C" int16_t func_002DBAC0(GameEffectFade* object)
{
    if (object == 0)
    {
        return 0;
    }
    return object->value_70;
}
