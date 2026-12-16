// Provisional reconstruction from the exported instruction listing.
// The exported range includes the return delay slot and is not independently validated.
#include "game_effect_layouts.hpp"
#include "ee_vu0_types.hpp"

extern "C" void func_002DB9E0(GameEffectFade* object, const sceVu0FVECTOR* value)
{
    unsigned int i;
    for (i = 0; i < 4; ++i)
    {
        object->vector_30.floats[i] = (*value)[i];
    }
}
