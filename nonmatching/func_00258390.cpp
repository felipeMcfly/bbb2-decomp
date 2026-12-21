#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_0024C550(void);

extern "C" void func_00258390(float amount, GameTaskSetterObject* task,
                              uint16_t index)
{
    if ((task->flags_48F & 0x20u) == 0) {
        if (func_0024C550() == 0) {
            task->value_264 = amount;
            task->value_246 = index;
            task->flags_244 = static_cast<uint16_t>(task->flags_244 | 1u);
        }
    }

    if ((task->flags_48F & 0x20u) != 0)
        return;
    if (func_0024C550() != 0)
        return;

    task->value_268 = 1.0f - (amount - 1.0f);
    task->value_248 = index;
    task->flags_244 = static_cast<uint16_t>(task->flags_244 | 2u);
}
