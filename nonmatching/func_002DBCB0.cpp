#include "game_leaf_layouts_2d.hpp"
// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002DBCB0-0x002DBD07; boundary remains provisional.
extern "C" void func_002DBCB0(GameRecordDA990Owner* owner, GameRecordDA990Node** previous, GameRecordDA990Node** next, int32_t key)
{
    *previous = 0;
    *next = 0;
    GameRecordDA990Node* node = owner->first_14;
    while (node != 0)
    {
        if (node->key_04 == key) { *previous = node; return; }
        if (node->key_04 < key) *previous = node;
        else { *next = node; return; }
        node = node->next;
    }
}
