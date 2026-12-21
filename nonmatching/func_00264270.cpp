// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00264270-0x00264373; boundary remains provisional.
#include "game_task_layouts.hpp"

extern "C" uint32_t func_00277AC0(GameTaskObject* task);
extern "C" void func_0025EE30(GameTaskObject* task, uint32_t code);
extern "C" void func_0025EE20(GameTaskObject* task, uint32_t flags);
extern "C" int32_t func_002600F0(GameTaskObject* task, uint32_t code);

extern "C" int32_t func_00264270(GameTaskObject* task)
{
    if (task->state_27E != 1)
    {
        if (task->state_27E != 0)
            return 0;
        if ((task->flags_48F & 0x20u) != 0u)
            return func_002600F0(task, 0x201Cu);

        if (func_00277AC0(task) == 0u)
            func_0025EE30(task, 0x8023u);
        else
            func_0025EE30(task, 0x802Fu);
        task->value_A48 = 0;
        task->state_27E = static_cast<int8_t>(task->state_27E + 1);
    }

    const uint8_t previous_flags = task->flags_4BC;
    const uint32_t flags = (previous_flags & 0x7Fu) | 0x80u;
    func_0025EE20(task, previous_flags);
    task->flags_4BC = static_cast<uint8_t>(flags);
    const int32_t elapsed = static_cast<int32_t>(task->value_A48);
    task->value_A48 = static_cast<uint32_t>(elapsed + 1);
    if (elapsed < 0x1E)
        return 0;

    if (func_00277AC0(task) != 0u)
        return func_002600F0(task, 0x200Eu);
    return func_002600F0(task, 0x201Cu);
}
