#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_00277AC0(GameTaskObject*);
extern "C" int32_t func_002600F0(GameTaskObject*, int32_t);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" int32_t func_0025EE20(GameTaskObject*);
extern "C" uint64_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" uint32_t func_00291940(float, int32_t, const sceVu0FVECTOR, int32_t, int32_t);
extern "C" void func_00290420(uint16_t, uint32_t);
extern "C" void func_002Baf80(uint32_t, uint32_t, uint8_t, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
extern "C" void func_00124100(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_0025B3E0(GameTaskObject*);
extern "C" void func_002903B0(uint16_t, uint32_t);
extern "C" float func_00122B70(const sceVu0FVECTOR*);
extern "C" float func_0026DBF0(uint32_t, float, uint32_t, int32_t);
extern "C" void func_00123FF0(float, sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00123F20(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_002789A0(float, void*);

extern "C" int32_t func_002B9D40(GameTaskObject* task)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(task);
    GameTaskOwnerState* const owner = task->owner();
    uint8_t* const ownerBytes = reinterpret_cast<uint8_t*>(owner);
    sceVu0FVECTOR temporary;
    int32_t result;
    if (task->state_27E == 0) {
        task->flags_48C &= 0xFE;
        func_0025EE30(task, 0x400C);
        ++task->state_27E;
    }
    if (task->state_27E < 2) {
        result = func_00277AC0(task);
        if (result != 0) return func_002600F0(task, 9);
        result = func_0025EE20(task);
        if (ownerBytes[0xA6] == 3) {
            ownerBytes[0xA6] = 4;
            uint64_t a = func_0016F170(0x3000, 0), b = func_0016F170(0x3000, 1);
            func_0027EC40(a, b, 0xB, reinterpret_cast<const void*>(static_cast<uintptr_t>(task->value_290 + 0x10)), 0, 0);
            func_00291940(70.0f, 0x38C, reinterpret_cast<float*>(bytes + 0xF0), 0, 0x80);
        }
        if (ownerBytes[0xA6] == 1) {
            ownerBytes[0xA6] = 2;
            func_00290420(task->value_00C, task->value_290 + 0x10);
        }
        if (result == 0) goto idle;
        func_002Baf80(task->value_2E0, task->value_498 ? 0x11 : 0x10,
                     task->id_012, task->value_008);
        task->value_A48 = 0x14;
        func_00124C48(0.0f, 0.0f, -3.0f, task->vector_A60);
        func_00124100(task->vector_A60, task->vector_A60,
                      reinterpret_cast<float*>(bytes + task->value_290 + 0x10));
        task->state_27E = 2;
    }
    if (task->state_27E == 2) {
        task->flags_A70 = (uint8_t)((task->flags_A70 & 0xFE) | 1);
        task->flags_A70 = (uint8_t)((task->flags_A70 & 0xFD) | 2);
        func_0025B3E0(task);
        task->flags_4B9 = (uint8_t)((task->flags_4B9 & 0xFB) | 4);
        func_00123F20(task->vector_F0, task->vector_F0, task->vector_A60);
        --task->value_A48;
        if (task->value_A48 == 0) {
            func_002903B0(task->value_00C, task->value_290 + 0x10);
            func_0025EE30(task, 0x400D);
            task->vector_A60[0] = func_00122B70(
                reinterpret_cast<const float(*)[4]>(task->vector_A60));
            task->value_A48 = 0;
            task->state_27E = 3;
        } else goto idle;
    }
    if (task->state_27E == 3) {
        result = func_00277AC0(task);
        if (result != 0) return func_002600F0(task, 9);
        func_00123FF0(func_0026DBF0(task->vector_A60[0], 0.0f, task->value_A48, 0x10),
                      temporary, reinterpret_cast<float*>(bytes + 0x110));
        func_00123F20(task->vector_F0, task->vector_F0, temporary);
        if ((int32_t)task->value_A48 < 0x10) ++task->value_A48;
        if (func_0025EE20(task) != 0) return func_002600F0(task, 1);
    }
idle:
    func_002789A0(0.38f, task);
    return 0;
}
