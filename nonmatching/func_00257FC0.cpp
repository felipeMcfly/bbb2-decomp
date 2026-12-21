#include "game_task_layouts.hpp"

extern "C" uint8_t func_0024C550(void);

extern "C" void func_00257FC0(GameTaskSetterObject* task, uint16_t value)
{
    if ((task->flags_48F & 0x80u) != 0 || func_0024C550() != 0)
        return;

    if ((task->flags_244 & 0x0100u) == 0) {
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(task) + 0x262) = value;
        task->flags_244 = static_cast<uint16_t>(task->flags_244 | 0x4000u);
    }
}
