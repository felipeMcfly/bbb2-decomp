// Provisional reconstruction from work/current_wave_slice.tsv; the exported
// extent includes the final delay slot and is not independently validated.
#include "game_leaf_layouts_2a.hpp"

extern "C" void func_002AD3E0(float value, GameLeafObject2AD3E0* destination,
                               const sceVu0FVECTOR* source, uint16_t index)
{
    for (int i = 0; i < 4; ++i) {
        destination->vector_10[i] = (*source)[i];
    }
    for (int i = 0; i < 4; ++i) {
        destination->vector_20[i] = (*source)[i];
    }
    destination->value_30 = value;
    destination->value_36 = index;
    destination->value_34 = 0;
    destination->flags_38 = static_cast<uint8_t>(destination->flags_38 & 0xFEu);
    destination->flags_38 = static_cast<uint8_t>((destination->flags_38 & 0xFDu) | 0x02u);
}
