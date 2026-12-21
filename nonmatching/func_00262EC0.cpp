// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00262EC0-0x00263007; boundary remains provisional.
#include "game_task_layouts.hpp"

extern "C" int32_t func_0025EE30(GameTaskObject* task, uint32_t code);
extern "C" int32_t func_0025EE20(GameTaskObject* task);
extern "C" int32_t func_002589A0(GameTaskObject* task, int32_t mode, int32_t duration);
extern "C" void func_002A7360(void* vector, uint32_t* result);
extern "C" int32_t func_002600F0(GameTaskObject* task, uint32_t code);

extern "C" int32_t func_00262EC0(GameTaskObject* task)
{
    if (task->state_27E != 1)
    {
        if (task->state_27E == 2)
            goto state_two;
        if (task->state_27E != 0)
        {
            task->flags_4B9 = static_cast<uint8_t>((task->flags_4B9 & 0xFBu) | 4u);
            return 0;
        }
        if ((task->flags_48F & 0x20u) != 0u)
            return func_002600F0(task, 0x201Cu);
        func_0025EE30(task, 0x8019u);
        func_0025EE20(task);
        func_002589A0(task, 2, 0x96);
        task->value_A48 = 0xFu;
        task->value_A50 = task->value_434;
        task->state_27E = static_cast<int8_t>(task->state_27E + 1);
    }

    if (task->state_27E == 1)
    {
        if (task->owner_294->state_A5 == 0)
            func_0025EE20(task);
        const int32_t timer = static_cast<int32_t>(task->value_A48);
        task->value_A48 = static_cast<uint32_t>(timer - 1);
        if (timer == 0)
        {
            func_002A7360(task->vector_F0, &task->value_A4C);
            task->value_A48 = 0x3Cu;
            task->value_A4C = 0;
            task->state_27E = static_cast<int8_t>(task->state_27E + 1);
        }
    }

state_two:
    if (task->state_27E == 2)
    {
        if (task->value_A4C != 0)
            return func_002600F0(task, 0x2047u);
        const int32_t timer = static_cast<int32_t>(task->value_A48);
        task->value_A48 = static_cast<uint32_t>(timer - 1);
        if (timer < 1)
            return func_002600F0(task, 0x2047u);
    }
    task->flags_4B9 = static_cast<uint8_t>((task->flags_4B9 & 0xFBu) | 4u);
    return 0;
}
