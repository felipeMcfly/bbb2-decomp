#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_00277AC0(GameTaskObject*);
extern "C" int32_t func_002600F0(GameTaskObject*, int32_t);
extern "C" void func_0025EE30(GameTaskObject*, int32_t);
extern "C" int32_t func_0025EE20(GameTaskObject*);
extern "C" void func_00257400(GameTaskObject*);
extern "C" void func_00290420(uint16_t, void*);
extern "C" void func_0025B3E0(GameTaskObject*);
extern "C" void func_00123FF0(float, sceVu0FMATRIX, const sceVu0FVECTOR);
extern "C" void func_00123F20(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_002903B0(uint16_t, void*);
extern "C" int32_t func_0025B5F0(GameTaskObject*, int32_t);
extern "C" void func_002ABA10(uint32_t, const sceVu0FVECTOR, const sceVu0FVECTOR, uint32_t, int32_t, uint8_t);
extern "C" void func_00164250(int32_t, int32_t, int32_t, int32_t);
extern "C" void func_002789A0(uint32_t, GameTaskObject*);

extern "C" int32_t func_0029B740(GameTaskObject* task)
{
    sceVu0FMATRIX temporary;
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(task);
    GameTaskOwnerState* const owner = task->owner_294;
    uint8_t* const ownerBytes = reinterpret_cast<uint8_t*>(owner);
    int32_t state = task->state_27E;
    int32_t result;

    if (state == 0) {
        result = func_00277AC0(task);
        if (result != 0) return func_002600F0(task, 9);
        task->value_A48 = 0;
        task->flags_48C &= 0xFE;
        func_0025EE30(task, 0x4013);
        task->state_27E = (int8_t)(state + 1);
        state = task->state_27E;
    }
    if (state == 1) {
        result = func_0025EE20(task);
        if (owner->state_A7 == 1) {
            owner->state_A7 = 0;
            func_00257400(task);
        }
        if (result == 0) goto finish;
        func_00290420(task->value_00C, reinterpret_cast<uint8_t*>(task) + task->value_290 + 0x10);
        task->state_27E = 2;
        state = 2;
    }
    if (state == 2) {
        if ((int32_t)task->value_A48 < 10) {
            func_0025B3E0(task);
            task->flags_4B9 = (uint8_t)((task->flags_4B9 & 0xFB) | 4);
            ++task->value_A48;
            func_00123FF0((1.0f - (float)task->value_A48 / 10.0f) * 2.0f, temporary,
                          reinterpret_cast<float*>(bytes + 0x110));
            func_00123F20(task->vector_F0, task->vector_F0, temporary[0]);
            goto finish;
        }
        func_0025EE30(task, 0x4014);
        func_002903B0(task->value_00C, reinterpret_cast<uint8_t*>(task) + task->value_290 + 0x10);
        task->value_A48 = 0;
        task->state_27E = 3;
        state = 3;
    }
    if (state == 3) {
        result = func_0025EE20(task);
        if ((int32_t)task->value_A48 < 25) ++task->value_A48;
        func_00123FF0((1.0f - (float)task->value_A48 / 25.0f) * 6.0f, temporary,
                      reinterpret_cast<float*>(bytes + 0x110));
        func_00123F20(task->vector_F0, task->vector_F0, temporary[0]);
        if (func_0025B5F0(task, 0) == 0) {
            if (result != 0) return func_002600F0(task, 2);
            goto finish;
        }
        func_0025EE30(task, 0x4015);
        task->state_27E = 4;
    }
    if (task->state_27E == 4) {
        result = func_00277AC0(task);
        if (result != 0) return func_002600F0(task, 9);
        result = func_0025EE20(task);
        if (ownerBytes[0xA6] == 1) {
            ownerBytes[0xA6] = 2;
            func_00123FF0(10.0f, temporary, reinterpret_cast<float*>(bytes + 0x110));
            func_00123F20(temporary[0], temporary[0], task->vector_F0);
            func_002ABA10(task->value_008, temporary[0], reinterpret_cast<float*>(bytes + 0x110),
                          task->value_2E0, 0x11, task->id_012);
            func_00164250(2, 4, 0xF, 0);
        }
        if (result != 0) return func_002600F0(task, 2);
    }
finish:
    func_002789A0(0x3EC28F5C, task);
    return 0;
}
