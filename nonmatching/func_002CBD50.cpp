// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002CBD50-0x002CBDDB; boundary remains provisional.
#include "ee_leaf_types.hpp"
#include "game_leaf_task_record.hpp"

extern "C" uint32_t func_00245370(void);

extern "C" GameLeafTaskRecord* func_002CBD50(void)
{
    GameLeafTaskRecord* task = game_leaf_task_head();
    if (task == 0)
        return 0;

#ifdef _WIN64
    constexpr uint8_t selected = 0x20u;
#else
    const uint8_t selected = 0x80u;
#endif
    if (func_00245370() == 0 ||
        (reinterpret_cast<const uint8_t*>(task)[0x48] & selected) != 0)
        return task;

    GameLeafTaskRecord* next = task->next();
    while (next != 0) {
        if ((reinterpret_cast<const uint8_t*>(next)[0x48] & selected) != 0)
            return next;
        next = next->next();
    }
    return 0;
}
