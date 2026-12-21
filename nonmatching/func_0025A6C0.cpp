#include "game_leaf_task_record.hpp"

extern "C" int16_t func_0025A6C0(GameLeafTaskRecord* task, int32_t delta)
{
    task->unknown_4C0_4C2[2] = static_cast<uint8_t>(
        (task->unknown_4C0_4C2[2] & 0xFEu) | 1u);

    if ((task->flags_48F & 0x80u) == 0 &&
        (task->flags_244 & 0x0100u) == 0) {
        const int32_t next = static_cast<int32_t>(task->value_01A) + delta;
        if (next < task->value_0E2)
            task->value_01A = static_cast<int16_t>(task->value_01A + static_cast<int16_t>(delta));
        else
            task->value_01A = task->value_0E2;
    }

    return task->value_01A;
}
