#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_00245590();
extern "C" void func_00123360(sceVu0FMATRIX, int16_t);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif
extern "C" void func_00124100(sceVu0FVECTOR, sceVu0FVECTOR, sceVu0FMATRIX);
extern "C" void func_0025C620(GameTaskObject*, void*);
extern "C" int32_t func_00161A00(uint16_t, int32_t);
extern "C" void func_0026D860(void*);
extern "C" int32_t func_002600F0(GameTaskObject*, int32_t);
extern "C" uint32_t func_00161DF0(uint16_t);
extern "C" void func_00148540(uint32_t, uint32_t);
extern "C" int32_t func_0025EE20(GameTaskObject*);
extern "C" void func_0025EE30(GameTaskObject*, int32_t);
extern "C" void func_002456C0(uint32_t*);
extern "C" void func_0029B200(const sceVu0FVECTOR*);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_0027EC70(void*, void*, uint32_t, uint32_t, void*, uint32_t);

extern "C" int32_t func_0026ECE0(GameTaskObject* task)
{
    sceVu0FMATRIX matrix;
    sceVu0FVECTOR temporary;

    if (func_00245590() == 0)
    {
        task->flags_494 = static_cast<uint8_t>(task->flags_494 & 0xFB);
        task->flags_494 = static_cast<uint8_t>(task->flags_494 & 0xF7);
        task->flags_4C3 = static_cast<uint8_t>((task->flags_4C3 & 0xFE) | 1);
        func_00123360(matrix, *reinterpret_cast<int16_t*>(
            reinterpret_cast<uint8_t*>(task) + 0x40));
        func_00124C48(task->vector_110, 0.0f, 0.0f, -1.0f);
        func_00124100(task->vector_110, task->vector_110, matrix);
        func_0025C620(task, reinterpret_cast<uint8_t*>(task) + 0x30);
        task->flags_4C3 = static_cast<uint8_t>((task->flags_4C3 & 0xBF) | 0x40);
        if (func_00161A00(task->value_00C, 0) != 0)
            func_0026D860(reinterpret_cast<uint8_t*>(task) + 0x780);
        if (func_00161A00(task->value_00C, 1) != 0)
            func_0026D860(reinterpret_cast<uint8_t*>(task) + 0x7A0);
        return func_002600F0(task, 1);
    }

    if ((task->flags_494 & 0x80) != 0)
        return func_002600F0(task, 0x25);

    int8_t state = task->state_27E;
    if (state == 3)
        return func_002600F0(task, 0x25);

    if (state == 2)
    {
        if ((task->flags_494 & 0x10) != 0)
        {
            task->state_27E = static_cast<int8_t>(state + 1);
        }
        else
        {
            func_0025EE20(task);
            if (task->value_00C == 0x1000 && task->owner() != 0 &&
                reinterpret_cast<uint8_t*>(task->owner())[0xA4] == 1)
            {
                reinterpret_cast<uint8_t*>(task->owner())[0xA4] = 2;
                void* const first = func_0016F170(0x1000, 0);
                void* const second = func_0016F170(0x1000, 1);
                void* const callback = func_00149BF0(
                    reinterpret_cast<uint8_t*>(task) + 0x28C, 0, 0x15);
                func_0027EC70(first, second, 10, 0, callback, 0);
            }
        }
    }
    else
    {
        if (state != 1)
        {
            if (state != 0)
                goto update_flags;

            task->flags_494 = static_cast<uint8_t>(task->flags_494 & 0xFB);
            task->flags_494 = static_cast<uint8_t>(task->flags_494 & 0xF7);
            task->state_27E = static_cast<int8_t>(state + 1);
        }

        task->flags_4C3 = static_cast<uint8_t>((task->flags_4C3 & 0xBF) | 0x40);
        if ((task->flags_494 & 0x08) != 0)
        {
            const uint32_t resource = func_00161DF0(task->value_00C);
            func_00148540(task->value_290, resource);
            func_00124C48(task->vector_110, 0.0f, 0.0f, -1.0f);
            func_0025EE30(task, 0x1E);
            func_002456C0(reinterpret_cast<uint32_t*>(temporary));
            func_0025C620(task, temporary);
            func_0029B200(&temporary);
            task->flags_4C3 = static_cast<uint8_t>((task->flags_4C3 & 0xBF) | 0x40);
            if (func_00161A00(task->value_00C, 0) != 0)
                func_0026D860(reinterpret_cast<uint8_t*>(task) + 0x780);
            if (func_00161A00(task->value_00C, 1) != 0)
                func_0026D860(reinterpret_cast<uint8_t*>(task) + 0x7A0);
            task->state_27E = static_cast<int8_t>(task->state_27E + 1);

            if ((task->flags_494 & 0x10) == 0)
            {
                func_0025EE20(task);
                if (task->value_00C == 0x1000 && task->owner() != 0 &&
                    reinterpret_cast<uint8_t*>(task->owner())[0xA4] == 1)
                {
                    reinterpret_cast<uint8_t*>(task->owner())[0xA4] = 2;
                }
            }
            else
            {
                task->state_27E = static_cast<int8_t>(task->state_27E + 1);
            }
        }
        else
        {
            task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0xFE) | 1);
            task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0xF7) | 8);
        }
    }

update_flags:
    task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0xFD) | 2);
    task->flags_4B9 = static_cast<uint8_t>((task->flags_4B9 & 0xFB) | 4);
    task->flags_4BA = static_cast<uint8_t>((task->flags_4BA & 0xBF) | 0x40);
    return 0;
}
