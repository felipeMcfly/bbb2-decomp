#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" {
int32_t func_00277AC0(GameTaskObject* task);
void func_0025EE30(GameTaskObject* task, uint32_t code);
int32_t func_002600F0(GameTaskObject* task, uint32_t code);
int32_t func_00276BD0(GameTaskObject* task);
int32_t func_0026A240(GameTaskObject* task, int32_t code);
}

extern "C" int32_t func_00264A50(GameTaskObject* task)
{
    if (func_00277AC0(task) != 0) {
        return func_002600F0(task, 9);
    }
    if (task->state_27E != 1) {
        if (task->state_27E != 0) {
            return 0;
        }
        if ((task->flags_48F & 0x80) != 0) {
            return func_002600F0(task, 0x201C);
        }
        func_0025EE30(task, 0x8023);
        task->value_A48 = 0;
        task->value_A4C = 0x1000;
        ++task->state_27E;
    }
    if (func_00276BD0(task) != 0) {
        return func_002600F0(task, 0x13);
    }
    task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0x7F) | 0x80);
    task->flags_4C1 = static_cast<uint8_t>((task->flags_4C1 & 0xEF) | 0x10);
    if (func_0026A240(task, 0x96) == 0) {
        return 0;
    }
    return func_002600F0(task, 2);
}