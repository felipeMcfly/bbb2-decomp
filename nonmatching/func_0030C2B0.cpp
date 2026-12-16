#include "game_leaf_wave_layouts.hpp"
#include "game_leaf_record_30c2.hpp"

extern "C" void func_0030C310(GameLeafRecord30D2B0* object,
                               GameLeafListNode30D290* node);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0030C2B0-0x0030C307; boundary remains provisional.
extern "C" uint16_t func_0030C2B0(GameLeafRecord30D2B0* object)
{
    GameLeafListNode30D290* node;

    object->value_08 = 0;
    for (node = global_00340A48; node != 0; node = node->next) {
        func_0030C310(object, node);
    }
    return object->value_08;
}
