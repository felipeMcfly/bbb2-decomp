// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x003131F0-0x003132FB; not independently validated.
#include "game_leaf_wave_layouts.hpp"

extern "C" void func_00312470(GameLeafList3131F0*, GameLeafNode3131F0*);
extern "C" void func_00125F20(void*);

extern "C" int32_t func_003131F0(GameLeafList3131F0* list)
{
    GameLeafNode3131F0* node;
    for (node = list->first_08; node != 0; node = node->next_00) {
        func_00312470(list, node);
    }

    int32_t retained = 0;
    GameLeafNode3131F0* previous = 0;
    node = list->first_08;
    while (node != 0) {
        GameLeafNode3131F0* next = node->next_00;
        if (node->pending_14 < 1 && node->unknown_04 == 0 && node->references_F8 < 1) {
            if (previous == 0) {
                list->first_08 = next;
            } else {
                previous->next_00 = next;
            }
            if (next == 0) {
                list->last_0C = previous;
            }
            if (node->owner_08 != 0) {
                node->owner_08->references_F8--;
            }
            func_00125F20(list->resource_10);
        } else {
            retained++;
            previous = node;
        }
        node = next;
    }
    return retained;
}
