#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" {
int32_t func_00274460(GameTaskObject* task, int32_t flag);
void func_0025EE30(GameTaskObject* task, uint32_t code);
void func_0025EE20(GameTaskObject* task);
int32_t func_00277780(GameTaskObject* task);
int32_t func_002600F0(GameTaskObject* task, uint32_t code);
}

extern "C" int32_t func_002715F0(GameTaskObject* task)
{
    int32_t result = func_00274460(task, (task->flags_495 >> 7) & 1);
    if (result != 0) {
        return result;
    }
    if (task->state_27E != 1) {
        if (task->state_27E != 0) {
            task->flags_4BF = static_cast<uint8_t>((task->flags_4BF & 0x7F) | 0x80);
            return 0;
        }
        func_0025EE30(task, 0x15);
        task->flags_48C &= 0xFE;
        task->flags_484 = static_cast<uint8_t>((task->flags_484 & 0xEF) | 0x10);
        task->value_A48 = 6;
        ++task->state_27E;
    }
    func_0025EE20(task);
    if (task->value_A48 < 1) {
        if (func_00277780(task) == 0) {
            return func_002600F0(task, 2);
        }
    } else {
        --task->value_A48;
    }
    task->flags_4B9 = static_cast<uint8_t>((task->flags_4B9 & 0xFE) | 1);
    task->flags_4BF = static_cast<uint8_t>((task->flags_4BF & 0x7F) | 0x80);
    return 0;
}