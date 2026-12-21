// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0029C0A0-0x0029C19B; boundary remains provisional.
#include "game_task_layouts.hpp"

extern "C" uint32_t func_00277AC0(GameTaskObject* task);
extern "C" int32_t func_0025EE30(GameTaskObject* task, uint32_t code);
extern "C" int32_t func_0025EE20(GameTaskObject* task);
extern "C" int32_t func_002600F0(GameTaskObject* task, uint32_t code);
extern "C" void func_002789A0(GameTaskObject* task, float value);
extern "C" void func_00257520(GameTaskObject* task);

extern "C" int32_t func_0029C0A0(GameTaskObject* task)
{
    if (func_00277AC0(task) != 0u)
        return func_002600F0(task, 9);

    if (task->state_27E != 1)
    {
        if (task->state_27E != 0)
        {
            func_002789A0(task, 0.38f);
            return 0;
        }

        task->flags_48C &= 0xFEu;
        func_0025EE30(task, 0x400Bu);
        task->value_A48 = 0;
        task->state_27E = static_cast<int8_t>(task->state_27E + 1);
    }

    const int32_t active = func_0025EE20(task);
    if (task->owner_294->state_A7 == 1)
        func_00257520(task);
    if (active != 0)
        return func_002600F0(task, 1);

    func_002789A0(task, 0.38f);
    return 0;
}
