#include "game_task_layouts.hpp"

extern "C" void func_0025EE30(GameTaskObject* task, uint32_t key);
extern "C" uint64_t func_002600F0(GameTaskObject* task, uint32_t key);
extern "C" int32_t func_00276BD0(GameTaskObject* task);
extern "C" int32_t func_0026A240(GameTaskObject* task, uint32_t mode);

extern "C" uint64_t func_00264950(GameTaskObject* task)
{
    if (task->state_27E != 1) {
        if (task->state_27E != 0) {
            return 0;
        }
        if ((task->flags_48F & 0x20) != 0) {
            return func_002600F0(task, 0x201C);
        }
        func_0025EE30(task, 0x802F);
        task->value_A48 = 0x1000;
        task->state_27E = 1;
    }
    if (func_00276BD0(task) != 0) {
        return func_002600F0(task, 0x13);
    }
    task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0x7F) | 0x80);
    uint8_t* bytes = reinterpret_cast<uint8_t*>(task);
    bytes[0x4C1] = static_cast<uint8_t>((bytes[0x4C1] & 0xEF) | 0x10);
    if (func_0026A240(task, 0x96) == 0) {
        return 0;
    }
    return func_002600F0(task, 0x200E);
}
