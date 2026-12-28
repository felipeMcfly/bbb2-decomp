#include "game_task_layouts.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_state_27xx.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_00270370(void);
extern "C" void func_00290420(uint16_t, void*);
extern "C" int32_t func_00279390(GameTaskObject*, float*, float*);
extern "C" int32_t func_002CB350(uint32_t);
extern "C" void func_00123EF0(float*, float*, float*);
extern "C" float func_00124200(float*, float*);
extern "C" float func_00122C80(float*, float*);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" uint32_t func_00256910(uint32_t, uint16_t, uint32_t);
extern "C" int32_t func_0025EE20(GameTaskObject*);
extern "C" float func_00123128(float*, float*);
extern "C" uint32_t func_00256670(uint32_t, uint16_t, uint32_t);
extern "C" void func_00123FF0(float, float*, float*);
extern "C" void func_00123F20(float*, float*, float*);
extern "C" void func_002903B0(uint16_t, void*);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, float*);
#endif
extern "C" int32_t func_002600F0(GameTaskObject*, uint32_t);

extern "C" int32_t func_0026FE50(GameTaskObject* task, uint32_t wait, uint32_t next_state, uint16_t first, uint16_t second)
{
    uint8_t* raw = reinterpret_cast<uint8_t*>(task);
    sceVu0FVECTOR a;
    sceVu0FVECTOR b;
    sceVu0FVECTOR delta;
    float dot;
    int32_t count;
    uint32_t choice;
    int32_t result;
    if (task->value_498 != 0 && (task->flags_49D & 0x80)) return func_00270370();
    if (task->state_27E > 3 || task->state_27E < 0) return 0;
    if (task->state_27E == 0) {
        func_00290420(*reinterpret_cast<uint16_t*>(raw + 0x0C), reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(raw + 0x290) + 0x10));
        for (int lane = 0; lane < 4; ++lane) reinterpret_cast<float*>(raw + 0xA60)[lane] = task->vector_F0[lane];
        if (task->state_280 == 0) {
            if (func_00279390(task, a, b) != 0) {
                result = func_002CB350(*reinterpret_cast<uint32_t*>(raw + 0x19C));
                if (result == 0) for (int lane = 0; lane < 4; ++lane) reinterpret_cast<float*>(raw + 0x110)[lane] = a[lane];
                else {
                    func_00123EF0(reinterpret_cast<float*>(raw + 0x110), reinterpret_cast<float*>(result + 0xF0), task->vector_F0);
                    func_00124200(reinterpret_cast<float*>(raw + 0x110), reinterpret_cast<float*>(raw + 0x110));
                    dot = func_00122C80(reinterpret_cast<float*>(raw + 0x110), a);
                    if (dot < 0.67f) for (int lane = 0; lane < 4; ++lane) reinterpret_cast<float*>(raw + 0x110)[lane] = a[lane];
                }
            }
        } else for (int lane = 0; lane < 4; ++lane) reinterpret_cast<float*>(raw + 0x110)[lane] = reinterpret_cast<float*>(raw + 0x9E0)[lane];
        func_0025EE30(task, 0x18);
        *reinterpret_cast<int32_t*>(raw + 0xA48) = 0;
        *reinterpret_cast<uint32_t*>(raw + 0xA4C) = func_00256910(*reinterpret_cast<uint32_t*>(raw + 0x2DC), second, 0);
        choice = ((raw[0x487] & 0x40) || (raw[0x495] & 0x80)) ? 0 : ((raw[0x48C] & 3) >> 1);
        raw[0x48C] = static_cast<uint8_t>((raw[0x48C] & 0xFE) | (choice ? 1 : 0));
        ++task->state_27E;
    }
    if (task->state_27E == 1) {
        if (func_0025EE20(task) == 0) {
            count = ++*reinterpret_cast<int32_t*>(raw + 0xA48);
            if (count < static_cast<int32_t>(wait & 0xFFFF)) return 0;
            raw[0x4B9] = static_cast<uint8_t>((raw[0x4B9] & 0xFB) | 4);
            raw[0x4BA] = static_cast<uint8_t>((raw[0x4BA] & 0xBF) | 0x40);
            raw[0x4C1] = static_cast<uint8_t>((raw[0x4C1] & 0xFE) | 1);
            return 0;
        }
        *reinterpret_cast<uint32_t*>(raw + 0xA64) = *reinterpret_cast<uint32_t*>(raw + 0xF4);
        *reinterpret_cast<float*>(raw + 0xA60) = func_00123128(reinterpret_cast<float*>(raw + 0xA60), task->vector_F0);
        *reinterpret_cast<float*>(raw + 0xA68) = static_cast<float>(func_00256670(*reinterpret_cast<uint32_t*>(raw + 0x2DC), first, 0));
        if (*reinterpret_cast<uint16_t*>(raw + 0x244) & 0x40) *reinterpret_cast<float*>(raw + 0xA68) *= 0.2f;
        *reinterpret_cast<int32_t*>(raw + 0xA48) = 0;
        ++task->state_27E;
    }
    if (task->state_27E == 2) {
        count = *reinterpret_cast<int32_t*>(raw + 0xA4C);
        func_00123FF0((*reinterpret_cast<float*>(raw + 0xA68) - *reinterpret_cast<float*>(raw + 0xA60)) / count, delta, reinterpret_cast<float*>(raw + 0x110));
        func_00123F20(task->vector_F0, task->vector_F0, delta);
        if (*reinterpret_cast<int32_t*>(raw + 0xA48) == count - 3) func_002903B0(*reinterpret_cast<uint16_t*>(raw + 0x0C), reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(raw + 0x290) + 0x10));
        if (++*reinterpret_cast<int32_t*>(raw + 0xA48) < count) {
            raw[0x4BC] = static_cast<uint8_t>((raw[0x4BC] & 0xF7) | 8);
            raw[0x4BC] = static_cast<uint8_t>((raw[0x4BC] & 0xFE) | 1);
            raw[0x4B9] = static_cast<uint8_t>((raw[0x4B9] & 0xFB) | 4);
            raw[0x4BA] = static_cast<uint8_t>((raw[0x4BA] & 0xBF) | 0x40);
            raw[0x4C1] = static_cast<uint8_t>((raw[0x4C1] & 0xFE) | 1);
            return 0;
        }
        result = func_002CB350(*reinterpret_cast<uint32_t*>(raw + 0x19C));
        if (result != 0) {
            func_00123EF0(reinterpret_cast<float*>(raw + 0x110), reinterpret_cast<float*>(result + 0xF0), task->vector_F0);
            *reinterpret_cast<uint32_t*>(raw + 0x114) = 0;
            if (func_00124200(reinterpret_cast<float*>(raw + 0x110), reinterpret_cast<float*>(raw + 0x110)) <= 0.0f)
                func_00124C48(0.0f, 0.0f, 1.0f, reinterpret_cast<float*>(raw + 0x110));
        }
        raw[0x484] = static_cast<uint8_t>((raw[0x484] & 0xEF) | 0x10);
        func_0025EE30(task, next_state);
        ++task->state_27E;
    }
    choice = ((raw[0x487] & 0x40) || (raw[0x495] & 0x80)) ? 0 : ((raw[0x48C] & 3) >> 1);
    if (!choice) result = 0;
    else result = func_002600F0(task, (raw[0x489] & 0x20) ? 0x1800 : 9);
    if (result == 0) {
        raw[0x4BF] = static_cast<uint8_t>((raw[0x4BF] & 0x7F) | 0x80);
        if (func_0025EE20(task) == 0) return 0;
        return func_002600F0(task, 1);
    }
    return result;
}
