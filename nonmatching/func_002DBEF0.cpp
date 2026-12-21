// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002DBEF0-0x002DBF9B; boundary remains provisional.
#include "game_leaf_layouts_2d.hpp"

extern "C" void func_002DBCB0(GameRecordDA990Owner* owner,
                               GameRecordDA990Node** previous,
                               GameRecordDA990Node** next,
                               int32_t key);

extern "C" void func_002DBEF0(int32_t index,
                               GameLeafOwnerDBEF0* owner,
                               GameLeafOutputDBEF0* output)
{
    GameRecordDA990Node* previous;
    GameRecordDA990Node* next;
    const int32_t key = index - owner->base_04;

    func_002DBCB0(reinterpret_cast<GameRecordDA990Owner*>(owner),
                  &previous, &next, key);
    if (previous != 0 && previous->key_04 == key) {
        int i;
        for (i = 0; i < 6; ++i)
            output->values_04[i] = previous->values_10[i];
    }
}
