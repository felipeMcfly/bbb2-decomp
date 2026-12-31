#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_0025A2B0(void);
extern "C" void* func_0016F170(uint32_t, int32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" int32_t func_00277AC0(GameTaskObject*);
extern "C" uint64_t func_002600F0(GameTaskObject*, int32_t);
extern "C" void func_0025A2A0(GameTaskObject*, int32_t);
extern "C" void func_00290480(uint16_t, void*);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
extern "C" void func_0025C150(GameTaskObject*, sceVu0FVECTOR*, int32_t, int32_t, int32_t);
extern "C" int32_t func_0014A370(float, void*, const void*, uint32_t, uint32_t);
extern "C" int32_t func_001C8170(sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" void func_0025C620(GameTaskObject*, sceVu0FVECTOR*);
extern "C" void func_002903B0(uint16_t, void*);
extern "C" void func_0025EE30(GameTaskObject*, int32_t);
extern "C" int32_t func_0025EE20(GameTaskObject*);
extern "C" void func_002789A0(float, void*);
extern "C" void func_0013F530(void);

extern "C" uint64_t func_002B07F0(GameTaskObject* task)
{
    if (func_0025A2B0() != 0) {
        void* first = func_0016F170(0x2900, 0);
        void* second = func_0016F170(0x2900, 1);
        func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 0, reinterpret_cast<uint8_t*>(task) + task->value_290 + 0x10, 0, 0);
    }
    if (task->state_27E != 2) {
        if (task->state_27E != 1) {
            if (task->state_27E != 0) goto finish_state;
            if (func_00277AC0(task) != 0) return func_002600F0(task, 9);
            if (task->value_498 != 0) func_0025A2A0(task, 0x10);
            func_00290480(task->value_00C, reinterpret_cast<uint8_t*>(task) + task->value_290 + 0x10);
            task->flags_48C &= 0xFE;
            ++task->state_27E;
        }
        {
            sceVu0FVECTOR translation;
            sceVu0FVECTOR previous;
            sceVu0FVECTOR result[2]{};
            uint8_t* scratch = reinterpret_cast<uint8_t*>(&previous);
            func_00124C48(0.0f, 0.0f, -15.0f, &translation);
            func_0025C150(task, &translation, 0, 0, 0);
            previous[0] = task->vector_F0[0]; previous[1] = task->vector_F0[1];
            previous[2] = task->vector_F0[2]; previous[3] = task->vector_F0[3];
            previous[1] -= 1.0f;
            if (func_0014A370(200.0f, result, &previous, 0x880, 1) == 0) {
                if (func_001C8170(&task->vector_F0, &translation) != 0) func_0025C620(task, &translation);
            } else {
                func_0025C620(task, result);
            }
            func_002903B0(task->value_00C, reinterpret_cast<uint8_t*>(task) + task->value_290 + 0x10);
            func_0025EE30(task, 0x4008);
            ++task->state_27E;
        }
    }
    if (func_00277AC0(task) != 0) return func_002600F0(task, 9);
    if (func_0025EE20(task) != 0) return func_002600F0(task, 1);
finish_state:
    task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0xF7) | 8);
    func_002789A0(0.38f, task);
    return 0;
}
