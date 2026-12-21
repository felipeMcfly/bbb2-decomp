// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002CBD50-0x002CBDDB; boundary remains provisional.
#include "ee_leaf_types.hpp"
#include "game_leaf_task_record.hpp"

extern "C" uint32_t func_00245370(void);

extern "C" GameLeafTaskRecord* func_002CBD50(void)
{
    GameLeafTaskRecord* task = global_003409C8;
    if (task == 0)
        return 0;

    if (func_00245370() == 0 ||
        (reinterpret_cast<const uint8_t*>(task)[0x48] & 0x80u) != 0)
        return task;

    GameLeafTaskRecord* next = task->next_004;
    while (next != 0) {
        if ((reinterpret_cast<const uint8_t*>(next)[0x48] & 0x80u) != 0)
            return next;
        next = next->next_004;
    }
    return 0;
}