#include "game_task_layouts.hpp"

extern "C" {
int32_t func_002600F0(GameTaskObject* task, uint32_t code);
void func_0025EE30(GameTaskObject* task, uint32_t code);
int32_t func_0025EE20(GameTaskObject* task);
void func_00123FF0(float scale, void* destination, const void* source);
void func_00123F20(void* destination, const void* left, const void* right);
void func_0030C070(void* vector);
}

extern "C" int32_t func_002708A0(GameTaskObject* task)
{
    if ((task->flags_487 & 0x80) == 0 && (task->flags_495 & 0x80) == 0 &&
        (task->flags_48C & 0x02) != 0) {
        return func_002600F0(task, 9);
    }

    if (task->state_27E != 1) {
        if (task->state_27E != 0) {
            task->flags_4BF = static_cast<uint8_t>((task->flags_4BF & 0x7F) | 0x80);
            return 0;
        }
        func_0025EE30(task, 0x1B);
        func_00123FF0(-2.0f, &task->vector_A60, reinterpret_cast<uint8_t*>(task) + 0x660);
        sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(
            reinterpret_cast<uint8_t*>(task) + 0x110);
        const sceVu0FVECTOR* source = reinterpret_cast<const sceVu0FVECTOR*>(
            reinterpret_cast<uint8_t*>(task) + 0x660);
        for (uint32_t lane = 0; lane < 4; ++lane) {
            (*destination)[lane] = (*source)[lane];
        }
        func_0030C070(reinterpret_cast<uint8_t*>(task) + 0x110);
        task->flags_48C &= 0xFE;
        ++task->state_27E;
    }

    if (func_0025EE20(task) != 0) {
        return func_002600F0(task, 2);
    }

    func_00123F20(reinterpret_cast<uint8_t*>(task) + 0xF0,
                  reinterpret_cast<uint8_t*>(task) + 0xF0, &task->vector_A60);
    func_00123FF0(0.8f, &task->vector_A60, &task->vector_A60);
    task->flags_4BF = static_cast<uint8_t>((task->flags_4BF & 0x7F) | 0x80);
    return 0;
}
