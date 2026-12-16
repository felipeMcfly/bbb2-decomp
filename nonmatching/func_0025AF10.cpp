#include "game_task_layouts.hpp"

extern "C" void func_0025AF10(GameTaskObject* task, int32_t amount)
{
    if ((task->flags_48F & 0x20u) == 0)
    {
        task->flags_48C = static_cast<uint8_t>((task->flags_48C & 0xEFu) | 0x10u);
        task->value_400 = 0x2000u;
        task->value_414 += static_cast<uint32_t>(amount);
    }
}
