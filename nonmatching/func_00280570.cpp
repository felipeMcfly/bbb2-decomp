#include "game_task_layouts.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_0025EE30(GameTaskObject*, uint32_t);
extern "C" uint32_t func_0025EE20(GameTaskObject*);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" float func_0030C0D0(const void*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124100(void*, const void*, const void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" int32_t func_0014A370(float, void*, const void*, uint32_t, uint32_t);
extern "C" void func_001241C8(void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_00291940(float, uint32_t, void*, uint32_t, uint32_t);
extern "C" uint32_t func_00277AC0(GameTaskObject*);
extern "C" uint32_t func_002600F0(GameTaskObject*, uint32_t);
extern "C" void func_00292A00(GameTaskObject*, void*, int8_t, int8_t, int8_t, int8_t, int8_t);

extern "C" uint32_t func_00280570(GameTaskObject* task) {
    uint8_t* b = reinterpret_cast<uint8_t*>(task);
    if (task->state_27E > 3 || task->state_27E < 0) return 0;
    if (task->state_27E == 0) {
        b[0x48C] |= 1;
        func_0025EE30(task, 0x4003);
        ++task->state_27E;
    }
    if (task->state_27E == 1) {
        func_0025EE20(task);
        GameTaskOwnerState* owner = task->owner();
        if (owner->state_A7 != 1) return 0;
        if (owner->state_A5 != 0) {
            func_00292A00(task, b + 0x780, owner->state_A5, 1, -1, -1, -1);
            owner->state_A5 = 0;
        }
        func_00124C48(0.0f, 2.4f, 4.8f, b + 0x130);
        func_00124100(b + 0x130, b + 0x130, b + 0x110);
        ++task->state_27E;
    }
    if (task->state_27E == 2) {
        if ((b[0x48C] & 1) != 0) {
            func_00123F20(b + 0xF0, b + 0xF0, b + 0x130);
            *reinterpret_cast<float*>(b + 0x134) += 0.4f;
            return 0;
        }
        uint8_t vector[16], position[64], hit[32];
        func_00124C48(0.0f, 0.0f, 10.0f, vector);
        func_00123408(func_0030C0D0(b + 0x110), position);
        func_00124100(vector, vector, position);
        func_00123F20(vector, vector, b + 0xF0);
        *reinterpret_cast<float*>(vector + 4) -= 5.0f;
        if (func_0014A370(10.0f, hit, vector, 0x880, 1) != 0) {
            uint8_t transform[16];
            func_001241C8(position);
            func_00124C38(position, hit);
            void* a = func_0016F170(0x500, 0);
            void* c = func_0016F170(0x500, 1);
            func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(c)), 6, position, 0, 0);
            func_00291940(70.0f, 0x11F, transform, 0, 0x80);
        }
        b[0x48C] &= 0xFE;
        func_0025EE30(task, 0x4004);
        ++task->state_27E;
    }
    if (task->state_27E == 3) {
        if (func_00277AC0(task) != 0) return func_002600F0(task, 9);
        if (func_0025EE20(task) != 0) return func_002600F0(task, 1);
    }
    return 0;
}
