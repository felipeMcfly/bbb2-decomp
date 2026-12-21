// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0025A740-0x0025A79B; not independently validated.
#include "game_leaf_task_record.hpp"

extern "C" int16_t func_0025A740(GameLeafTaskRecord* task, int32_t amount)
{
    if ((task->flags_48F & 0x80u) != 0 || (task->value_00C & 0x0100u) != 0)
    {
        return task->value_01A;
    }

    const int32_t next = static_cast<int32_t>(task->value_01A) + amount;
    if (next < task->value_0E2)
    {
        task->value_01A = static_cast<int16_t>(task->value_01A + static_cast<int16_t>(amount));
    }
    else
    {
        task->value_01A = task->value_0E2;
    }
    return task->value_01A;
}
