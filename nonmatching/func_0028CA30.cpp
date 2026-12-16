#include "game_task_layouts.hpp"

extern "C" uint32_t func_0028CA30(const GameTaskCleanupObject*);

extern "C" uint32_t func_0028CA30(const GameTaskCleanupObject* task)
{
    const uint16_t state = task->value_27A;
    if (state == 8 || state == 4 || state == 3 || state == 2 || state == 1)
        return 0;
    return 1;
}
