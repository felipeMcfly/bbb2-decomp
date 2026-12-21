// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0025E940-0x0025E99B; not independently validated.
#include "game_leaf_task_record.hpp"

extern "C" int32_t func_00160DC0(uint16_t);

extern "C" void func_0025E940(GameLeafTaskRecord* task, int32_t enabled, uint8_t value)
{
    task->value_237 = value;
    if (enabled != 0 && func_00160DC0(task->value_00C) == 0)
    {
        task->flags_4C3 = static_cast<uint8_t>((task->flags_4C3 & 0xFEu) | 1u);
    }
}
