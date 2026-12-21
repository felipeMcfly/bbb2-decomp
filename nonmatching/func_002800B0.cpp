#include "game_task_layouts.hpp"

extern "C" void func_001484A0(uint32_t resource, uint32_t channel,
                               uint32_t value);
extern "C" void func_00148480(uint32_t resource, uint32_t channel,
                               uint32_t value);

extern "C" void func_002800B0(GameTaskObject* task)
{
    task->flags_49C = static_cast<uint8_t>((task->flags_49C & 0xFDu) | 2u);
    if (task->value_498 != 0) {
        task->flags_4C2 = static_cast<uint8_t>((task->flags_4C2 & 0x7Fu) | 0x80u);
        task->flags_49C = static_cast<uint8_t>(task->flags_49C & 0xFDu);
        if ((task->value_27A & 0x1000u) != 0)
            task->flags_485 = static_cast<uint8_t>((task->flags_485 & 0xEFu) | 0x10u);
    }

    const uint8_t value_498 = *(reinterpret_cast<const uint8_t*>(task) + 0x498);
    const uint32_t value = value_498 == 0 ? 0 : 0xFF;
    func_001484A0(task->value_290, 8, value);
    func_00148480(task->value_290, 8, value);
}
