#include "game_task_layouts.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_0025EE20(GameTaskObject*);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" uint32_t func_0025E940(GameTaskObject*, uint32_t, uint32_t);
extern "C" uint32_t func_002600F0(GameTaskObject*, uint32_t);
extern "C" uint32_t func_0025ABC0(GameTaskObject*, uint32_t);
extern "C" int32_t func_00149D00(void*, uint32_t);
extern "C" int32_t func_00145960(uint32_t);
extern "C" void func_002830D0(void*, uint8_t, uint32_t);
extern "C" uint32_t func_00278670(float, float, GameTaskObject*, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif

extern "C" uint32_t func_00271310(GameTaskObject* task) {
    uint8_t* b = reinterpret_cast<uint8_t*>(task);
    b[0x4BA] = static_cast<uint8_t>((b[0x4BA] & 0xBF) | 0x40);
    if (task->state_27E == 2) {
        func_0025EE20(task);
        if (task->owner()->state_A7 == 2) {
            func_0025E940(task, 0, 0x1E);
            uint32_t mode = ((b[0x487] & 0x80) || (b[0x495] & 0x80)) ? 0 : ((b[0x48C] & 3) >> 1);
            if (mode == 0) task->state_27E = 3;
            else { func_0025EE30(task, 0xD); task->state_27E = 4; }
        }
        return 0;
    }
    if (task->state_27E == 0 || task->state_27E == 1) {
        if (task->state_27E == 0) {
            b[0x48F] = static_cast<uint8_t>((b[0x48F] & 0xEF) | 0x10);
            func_0025ABC0(task, 600);
            func_0025EE30(task, 0x1A);
            ++task->state_27E;
        }
        func_0025EE20(task);
        if (task->owner()->state_A7 == 1) {
            int index = func_00149D00(b + 0x28C, 0);
            int base = func_00145960(task->value_290);
            func_002830D0(reinterpret_cast<uint8_t*>(base + index * 0x40) + 0x30,
                          b[0x13], task->value_008);
            ++task->state_27E;
        }
        return 0;
    }
    b[0x4BA] &= 0xBF;
    if (task->state_27E == 3) {
        uint32_t mode = ((b[0x487] & 0x80) || (b[0x495] & 0x80)) ? 0 : ((b[0x48C] & 3) >> 1);
        if (mode == 0) {
            if (func_0025EE20(task) == 0) return 0;
            return func_002600F0(task, 8);
        }
        return func_002600F0(task, 9);
    }
    if (task->state_27E == 4) {
        func_00124C48(0.0f, 0.0f, 0.0f, b + 0x130);
        b[0x48C] = static_cast<uint8_t>((b[0x48C] & 0xFE) | 1);
        b[0x48C] = static_cast<uint8_t>((b[0x48C] & 0xFD) | 2);
        ++task->state_27E;
    }
    func_0025EE20(task);
    uint32_t item = func_00278670(1.0f, 1.0f, task, 0);
    if (item == 0) return 0;
    return func_002600F0(task, item & 0xFFFF);
}
