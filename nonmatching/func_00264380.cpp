// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00264380-0x0026447F; boundary remains provisional.
#include "game_task_layouts.hpp"

extern "C" uint32_t func_00277AC0(GameTaskObject* task);
extern "C" int32_t func_0025EE30(GameTaskObject* task, uint32_t code);
extern "C" int32_t func_0025EE20(GameTaskObject* task);
extern "C" int32_t func_002600F0(GameTaskObject* task, uint32_t code);

extern "C" int32_t func_00264380(GameTaskObject* task)
{
    if (task->state_27E != 1)
    {
        if (task->state_27E != 0)
            return 0;
        if ((task->flags_48F & 0x20u) != 0u)
            return func_002600F0(task, 0x201Cu);

        if (func_00277AC0(task) != 0u)
            func_0025EE30(task, 0x802Fu);
        else
            func_0025EE30(task, 0x8023u);
        task->state_27E = static_cast<int8_t>(task->state_27E + 1);
    }

    task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0x7Fu) | 0x80u);
    func_0025EE20(task);
    const int32_t count = static_cast<int32_t>(task->value_A48);
    task->value_A48 = static_cast<uint32_t>(count + 1);
    if (count < 0x96)
        return 0;
    if (func_00277AC0(task) != 0u)
        return func_002600F0(task, 2);
    return func_002600F0(task, 0x201Cu);
}