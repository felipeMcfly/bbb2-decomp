#include "game_task_layouts.hpp"

extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" int32_t func_0025EE20(GameTaskObject*);
extern "C" uint32_t func_00278670(GameTaskObject*, uint32_t, float, float);
extern "C" uint32_t func_00278900(GameTaskObject*, uint32_t);
extern "C" void func_002789A0(float, GameTaskObject*);
extern "C" int32_t func_002600F0(GameTaskObject*, uint32_t);

extern "C" int32_t func_002C24E0(GameTaskObject* task)
{
    int8_t state = task->state_27E;
    if (state != 2) {
        if (state != 1) {
            if (state != 0) {
                func_002789A0(0.38f, task);
                return 0;
            }
            func_0025EE30(task, 0x4009);
            task->state_27E = static_cast<int8_t>(task->state_27E + 1);
        }
        int32_t ready = func_0025EE20(task);
        uint8_t* owner = reinterpret_cast<uint8_t*>(task->owner_294);
        if (owner[0xA5] == 1) {
            task->flags_A70 = static_cast<uint8_t>((task->flags_A70 & 0x7F) | 0x80);
        }
        if (owner[0xA6] == 1) {
            task->unknown_A71_A73[0] = static_cast<uint8_t>((task->unknown_A71_A73[0] & 0xFE) | 1);
        }
        if (ready == 0) {
            func_002789A0(0.38f, task);
            return 0;
        }
        func_0025EE30(task, 0xD);
        func_00278900(task, 0);
        task->state_27E = static_cast<int8_t>(task->state_27E + 1);
    }

    uint32_t handle = func_00278670(task, 0, 1.0f, 1.0f);
    func_0025EE20(task);
    if (handle != 0) {
        return func_002600F0(task, handle & 0xFFFF);
    }
    func_002789A0(0.38f, task);
    return 0;
}
