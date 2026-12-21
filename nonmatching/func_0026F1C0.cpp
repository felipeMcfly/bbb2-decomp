#include "game_task_layouts.hpp"

extern "C" void func_0025E770(GameTaskObject* task);
extern "C" void func_002458B0(uint32_t value);
extern "C" void func_0025E9F0(GameTaskObject* task, uint16_t value);

extern "C" int32_t func_0026F1C0(GameTaskObject* task)
{
    if (task->state_27E != 1) {
        if (task->state_27E != 0) {
            return 0;
        }
        task->flags_48C &= 0xFE;
        func_0025E770(task);
        func_002458B0(task->value_008);
        task->value_A48 = (task->flags_494 & 0x20) != 0 ? 0 : 8;
        task->state_27E = 1;
    }
    task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0xF7) | 8);
    task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0xFE) | 1);
    uint8_t* bytes = reinterpret_cast<uint8_t*>(task);
    bytes[0x4BA] = static_cast<uint8_t>((bytes[0x4BA] & 0xBF) | 0x40);
    if (task->value_A48 > 0) {
        --task->value_A48;
    } else {
        func_0025E9F0(task, *reinterpret_cast<uint16_t*>(bytes + 0xDA));
    }
    return 0;
}
