// Provisional reconstruction from work/current_wave_slice.tsv; the exported
// extent includes the final delay slot and is not independently validated.
#include "game_leaf_counters_b.hpp"

extern "C" int16_t func_0025AD70(const uint8_t* object);

extern "C" bool func_002B8DA0(const GameLeafCounter2B8* object)
{
    if (object->value_A72 == 0u) {
        return true;
    }
    if ((object->flags_A70 & 0x04u) != 0u) {
        return true;
    }
    return func_0025AD70(reinterpret_cast<const uint8_t*>(object)) == 0;
}
