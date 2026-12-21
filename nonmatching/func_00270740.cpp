#include "game_task_layouts.hpp"

extern "C" int32_t func_002600F0(GameTaskObject*, uint32_t);
extern "C" void func_0024BD40(uint32_t);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" void func_00123FF0(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_0030C070(sceVu0FVECTOR*);
extern "C" int32_t func_0025EE20(GameTaskObject*);
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);

extern "C" int32_t func_00270740(GameTaskObject* task)
{
    if ((task->flags_487 & 0x80) == 0 && (task->flags_495 & 0x80) == 0 &&
        (task->flags_48C & 2) != 0) {
        return func_002600F0(task, 9);
    }
    if (task->state_27E != 1) {
        if (task->state_27E == 0) {
            func_0024BD40(task->value_010);
            func_0025EE30(task, 0x20);
            uint8_t* object = reinterpret_cast<uint8_t*>(task);
            sceVu0FVECTOR* source = reinterpret_cast<sceVu0FVECTOR*>(object + 0x660);
            sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(object + 0x110);
            func_00123FF0(-2.0f, &task->vector_A60, source);
            (*destination)[0] = (*source)[0];
            (*destination)[1] = (*source)[1];
            (*destination)[2] = (*source)[2];
            (*destination)[3] = (*source)[3];
            func_0030C070(destination);
            task->flags_48C = static_cast<uint8_t>(task->flags_48C & 0xFE);
            task->state_27E = static_cast<int8_t>(task->state_27E + 1);
        } else {
            task->flags_4BF = static_cast<uint8_t>((task->flags_4BF & 0x7F) | 0x80);
            return 0;
        }
    }
    if (func_0025EE20(task) != 0) {
        return func_002600F0(task, 2);
    }
    func_00123F20(&task->vector_F0, &task->vector_F0, &task->vector_A60);
    func_00123FF0(0.8f, &task->vector_A60, &task->vector_A60);
    task->flags_4BF = static_cast<uint8_t>((task->flags_4BF & 0x7F) | 0x80);
    return 0;
}
