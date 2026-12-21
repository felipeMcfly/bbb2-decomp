// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002AD370-0x002AD3D7; boundary remains provisional.
#include "game_leaf_layouts_2a.hpp"

extern "C" void func_002AD370(GameLeafObject2AD3E0* object, uint16_t value)
{
    if ((object->flags_38 & 0x80u) != 0 && (object->flags_38 & 1u) == 0) {
        for (uint32_t i = 0; i < 4; ++i)
            object->vector_10[i] = object->vector_20[i];
        object->value_36 = value;
        object->value_34 = 0;
        object->flags_38 = static_cast<uint8_t>((object->flags_38 & 0xFCu) | 3u);
    }
}
