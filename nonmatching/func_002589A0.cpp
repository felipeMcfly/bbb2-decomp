// Provisional C++98 reconstruction from the exported instruction listing.
// The FUNCTION extent includes the final return delay slot; it is not a match claim.
#include "game_wave_object_layouts.hpp"

extern "C" void func_002589A0(GameWaveObject2589A0* object, uint8_t value, uint8_t state)
{
    object->flags_495 = static_cast<uint8_t>((object->flags_495 & 0xCF) | ((value & 3) << 4));
    object->value_422 = state;
}
