// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0025A9D0-0x0025AAD3; boundary remains provisional.
#include "game_leaf_task_record.hpp"

extern "C" uint32_t func_0024C450(GameLeafTaskRecord* task);
extern "C" uint32_t func_002CC510(GameLeafTaskRecord* task);

extern "C" int16_t func_0025A9D0(GameLeafTaskRecord* task, int32_t amount)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(task);
    const int32_t decrement = (amount * task->value_0E2) / 100;
    const bool blocked_by_id =
        ((task->id_012 & 0x80u) != 0u) ||
        ((task->id_012 == 0u) && (func_0024C450(task) != 0u));
    const bool blocked = ((*reinterpret_cast<uint16_t*>(bytes + 0x4C) & 4u) != 0u) ||
                         ((task->flags_244 & 0x80u) != 0u) ||
                         blocked_by_id;

    if (!blocked && func_002CC510(task) == 0u)
    {
        if (decrement < task->value_01A)
            task->value_01A = static_cast<int16_t>(task->value_01A - decrement);
        else
            task->value_01A = 0;
    }
    return task->value_01A;
}
