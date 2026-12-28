#include "game_leaf_layouts_2d.hpp"
#include "pc_runtime_memory.hpp"
// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002DBCB0-0x002DBD07; boundary remains provisional.
extern "C" void func_002DBCB0(GameRecordDA990Owner* owner, GameRecordDA990Node** previous, GameRecordDA990Node** next, int32_t key)
{
    *previous = 0;
    *next = 0;
    for (ee_address_t current = owner->first_14; current;)
    {
        GameRecordDA990Node* const node = bleach::pc::ee_data_pointer<GameRecordDA990Node>(current);
        if (node->key_04 == key) { *previous = node; return; }
        if (node->key_04 < key) *previous = node;
        else { *next = node; return; }
        current = node->next;
    }
}
