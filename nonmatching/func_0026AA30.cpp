// Provisional C++98 reconstruction from the exported instruction listing.
// The FUNCTION extent includes the final return delay slot; it is not a match claim.
#include "game_wave_object_layouts.hpp"

extern "C" void func_0026AA30(GameWaveObject26AA30* object)
{
    object->flags_1F = static_cast<uint8_t>((object->flags_1F & 0xFE) | 1);
    object->value_50 = 0;
    object->value_54 = 0;
}
