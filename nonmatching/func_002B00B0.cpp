#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_task_layouts.hpp"
#include "game_leaf_wave_slice_followup.hpp"
#include "ee_integer_types.hpp"

extern "C" {
int32_t func_0025A2B0();
int32_t func_00277AC0(GameTaskObject*);
uint32_t func_002600F0(GameTaskObject*, ...);
void func_0025EE20(GameTaskObject*);
void func_00123F20(sceVu0FVECTOR, sceVu0FVECTOR, sceVu0FVECTOR);
float func_002599A0(GameTaskObject*, int32_t);
#ifndef _WIN64
void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
void func_00124100(sceVu0FVECTOR, sceVu0FVECTOR, sceVu0FVECTOR);
void func_00278900(GameTaskObject*, sceVu0FVECTOR);
void func_0025EE30(GameTaskObject*, int32_t);
void func_0025A2A0(GameTaskObject*, int32_t);
uint32_t func_00277B30(GameTaskObject*, int32_t, int32_t);
void func_002789A0(float, GameTaskObject*);
}

extern "C" int32_t func_002B00B0(GameTaskObject* task)
{
    GameLeafStateHandlerFields* fields =
        reinterpret_cast<GameLeafStateHandlerFields*>(task);
    int8_t state = fields->state_27E;

    if (state == 2) {
        if (func_0025A2B0() == 0) {
            if (func_00277AC0(task) == 0) {
                return static_cast<int32_t>(func_002600F0(task, 8));
            }
            func_0025EE20(task);
            func_00123F20(
                reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(task) + 0xF0),
                reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(task) + 0xF0),
                reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(task) + 0x130));
            task->value_134 = static_cast<uint32_t>(
                *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(task) + 0x134) +
                func_002599A0(task, 0x30A));
            goto update;
        }
        func_00124C48(0.0f, -1.8f, -2.0f,
            *reinterpret_cast<float (*)[4]>(reinterpret_cast<uint8_t*>(task) + 0x130));
        func_00124100(
            *reinterpret_cast<float (*)[4]>(reinterpret_cast<uint8_t*>(task) + 0x130),
            *reinterpret_cast<float (*)[4]>(reinterpret_cast<uint8_t*>(task) + 0x130),
            *reinterpret_cast<float (*)[4]>(reinterpret_cast<uint8_t*>(task->value_290) + 0x10));
        func_00278900(task,
            *reinterpret_cast<float (*)[4]>(reinterpret_cast<uint8_t*>(task) + 0x130));
        func_0025EE30(task, 0x400A);
        fields->value_A48 = 0;
        ++fields->state_27E;
state_two:
        {
            uint32_t result = func_00277B30(task, 3, 6);
            if (result == 0) {
                fields->value_A48 = 1;
                func_0025EE20(task);
            } else {
                if (result != 8) {
                    return static_cast<int32_t>(func_002600F0(task, result & 0xFFFF));
                }
                if (fields->value_A48 != 0) {
                    return static_cast<int32_t>(func_002600F0(task));
                }
            }
        }
    } else {
        if (state != 1) {
            if (state != 0) {
                goto state_two;
            }
            if (func_00277AC0(task) != 0) {
                return static_cast<int32_t>(func_002600F0(task, 9));
            }
            if (task->value_498 != 0) {
                func_0025A2A0(task, 0x12);
            }
            func_0025EE30(task, 0x4009);
            fields->flags_48C &= 0xFE;
            ++fields->state_27E;
        }
        if (func_00277AC0(task) != 0) {
            return static_cast<int32_t>(func_002600F0(task, 9));
        }
        func_0025EE20(task);
        if (*(reinterpret_cast<uint8_t*>(task->owner()) + 0xA6) == 1) {
            func_00124C48(0.0f, -1.8f, -1.8f,
                *reinterpret_cast<float (*)[4]>(reinterpret_cast<uint8_t*>(task) + 0x130));
            func_00124100(
                *reinterpret_cast<float (*)[4]>(reinterpret_cast<uint8_t*>(task) + 0x130),
                *reinterpret_cast<float (*)[4]>(reinterpret_cast<uint8_t*>(task) + 0x130),
                *reinterpret_cast<float (*)[4]>(reinterpret_cast<uint8_t*>(task) + 0x290 + 0x10));
            fields->flags_48C = (fields->flags_48C & 0xFE) | 1;
            ++fields->state_27E;
        }
    }
update:
    func_002789A0(0.38f, task);
    return 0;
}
