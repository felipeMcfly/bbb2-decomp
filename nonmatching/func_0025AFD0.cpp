#include "game_task_layouts.hpp"

extern "C" int32_t func_0024C550();
extern "C" int32_t func_0024C590();
extern "C" int32_t func_002C6820(int16_t value);

extern "C" int32_t func_0025AFD0(GameTaskObject* task)
{
    if (task->state_280 == 0) {
        if (func_0024C550() != 0)
            return 0;
        if (func_0024C590() != 0)
            return -1;
        return func_002C6820(task->value_00E);
    }

    if (func_0024C550() != 0)
        task->flags_8EB = static_cast<uint8_t>((task->flags_8EB & 0xFDu) | 2u);

    if (task->counter_8E0 < 0x78) {
        task->counter_8E0 = static_cast<uint8_t>(task->counter_8E0 + 1);
    } else {
        task->flags_8EB = static_cast<uint8_t>((task->flags_8EB & 0xFDu) | 2u);
    }

    if ((task->flags_8EB & 2u) != 0) {
        task->flags_8EB = static_cast<uint8_t>(task->flags_8EB & 0xFBu);
        return 0;
    }
    return -1;
}
