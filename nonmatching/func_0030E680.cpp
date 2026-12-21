#include "game_leaf_wave_layouts.hpp"

extern "C" void func_00125F20(uint32_t resource);
extern "C" void func_00125B50(void);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0030E680-0x0030E73F; boundary remains provisional.
extern "C" void func_0030E680(GameLeafObject30E460* object)
{
    if (object->enabled_0B == 0u && object->source_list_slot_18 != 0)
    {
        GameLeafListNode30D290* node = *object->source_list_slot_18;
        if (global_00340A58 != 0u)
        {
            while (node != 0)
            {
                *object->source_list_slot_18 = node->next;
                func_00125F20(global_00340A58);
                node = *object->source_list_slot_18;
            }
        }
    }

    if (object->destination_list_slot_1C != 0)
    {
        if (global_00340A58 != 0u)
        {
            GameLeafListNode30D290* node = *object->destination_list_slot_1C;
            while (node != 0)
            {
                *object->destination_list_slot_1C = node->next;
                func_00125F20(global_00340A58);
                node = *object->destination_list_slot_1C;
            }
        }
        func_00125B50();
    }
}
