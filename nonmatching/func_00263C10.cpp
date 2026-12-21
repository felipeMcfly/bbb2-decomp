#include "game_task_layouts.hpp"

extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" int32_t func_00277AC0(GameTaskObject*);
extern "C" int32_t func_00276BD0(GameTaskObject*);
extern "C" int32_t func_0025EE20(GameTaskObject*);
extern "C" int32_t func_002600F0(GameTaskObject*, int32_t);

extern "C" int32_t func_00263C10(GameTaskObject* task)
{
    sceVu0FVECTOR temporary;

    if (task->state_27E != 1) {
        if (task->state_27E != 0)
            return 0;
        if ((task->flags_48F & 0x20u) != 0)
            return func_002600F0(task, 0x201C);
        func_0025EE30(task, 0x8038);
        func_00123FF0(0.0f, task->vector_A60, temporary);
        task->state_27E = static_cast<uint8_t>(task->state_27E + 1);
    }

    if (func_00277AC0(task) != 0)
        return func_002600F0(task, 9);
    if (func_00276BD0(task) != 0)
        return func_002600F0(task, 0x13);
    if (func_0025EE20(task) != 0)
        return func_002600F0(task, 1);

    func_00123F20(task->vector_F0, task->vector_F0, task->vector_A60);
    return 0;
}
