// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00270BF0-0x00270D33; boundary remains provisional.
#include "game_task_layouts.hpp"
#include "ee_vu0_types.hpp"

extern "C" int32_t func_0025EE30(GameTaskObject* task, uint32_t code);
extern "C" int32_t func_0025EE20(GameTaskObject* task);
extern "C" void func_0030C070(void* vector);
extern "C" void func_00123FF0(float scale, void* destination, const void* source);
extern "C" void func_0026A810(GameTaskObject* task, uint32_t value);
extern "C" int32_t func_002600F0(GameTaskObject* task, uint32_t code);

extern "C" int32_t func_00270BF0(GameTaskObject* task)
{
    if (task->state_27E != 1)
    {
        if (task->state_27E != 0)
            return 0;
        func_0025EE30(task, 0x1Du);
        task->flags_48C &= 0xFEu;
        func_0030C070(task->vector_110);
        sceVu0FVECTOR temporary;
        temporary[0] = task->vector_110[0];
        temporary[1] = 0.0f;
        temporary[2] = task->vector_110[2];
        temporary[3] = task->vector_110[3];
        func_00123FF0(-1.0f, temporary, temporary);
        task->vector_110[0] = temporary[0];
        task->vector_110[2] = temporary[2];
        task->value_A48 = 8;
        task->state_27E = static_cast<int8_t>(task->state_27E + 1);
    }

    task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0x7Fu) | 0x80u);
    if (task->value_00C != 0x2A00u)
        task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0xF7u) | 8u);
    if (task->value_A48 == 0)
        func_0026A810(task, 0);
    if (static_cast<int32_t>(task->value_A48) >= 0)
        --task->value_A48;
    if (func_0025EE20(task) == 0)
        return 0;
    return func_002600F0(task, 1);
}
