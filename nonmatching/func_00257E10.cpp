#include "game_task_layouts.hpp"

extern "C" uint8_t func_0024C550(void);

extern "C" void func_00257E10(GameTaskObject* task)
{
    if ((task->flags_48F & 0x20u) == 0 && func_0024C550() == 0) {
        task->value_252 = 300;
        task->flags_244 = static_cast<uint16_t>(task->flags_244 | 0x40u);
    }
}
