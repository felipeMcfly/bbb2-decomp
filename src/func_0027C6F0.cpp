// Provisional C++98 reconstruction from the exported instruction listing.
// The FUNCTION extent includes the final return delay slot; it is not a match claim.
#include "game_wave_object_layouts.hpp"

extern "C" void func_0027C6F0(GameWaveObject27C6F0* object, uint32_t value)
{
    if ((object->flags_170 & 1) != 0)
    {
        object->state_51 = 1;
        object->value_54 = value;
    }
}
