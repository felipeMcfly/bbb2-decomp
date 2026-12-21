#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int16_t func_00256910(uint32_t task_value, int32_t query, uint16_t flags);

extern "C" uint32_t func_0025D0E0(GameTaskObject* task)
{
    uint16_t task_flags = task->value_27A;
    if ((task_flags & 0xF000) != 0x1000) {
        return 0;
    }
    uint8_t state_flags = task->flags_486;
    if ((state_flags & 0x04) != 0) {
        return 1;
    }
    if ((state_flags & 0x10) != 0) {
        if (task->flags_0B0 == 0 &&
            func_00256910(task->value_2DC, 0x503, task_flags) < task->value_230) {
            return 0;
        }
    } else {
        if ((state_flags & 0x02) != 0 && task->flags_0B0 == 0) {
            return 0;
        }
        if (task->flags_0B0 == 0 &&
            task->value_230 < func_00256910(task->value_2DC, 0x502, task_flags)) {
            return 0;
        }
        if (task->flags_0B0 == 0 &&
            func_00256910(task->value_2DC, 0x503, task_flags) < task->value_230) {
            return 0;
        }
    }
    return 1;
}