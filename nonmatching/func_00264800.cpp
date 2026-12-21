// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00264800-0x00264947; boundary remains provisional.
#include "game_task_layouts.hpp"

extern "C" uint32_t func_00277AC0(GameTaskObject* task);
extern "C" int32_t func_0025EE30(GameTaskObject* task, uint32_t code);
extern "C" int32_t func_00276BD0(GameTaskObject* task);
extern "C" int32_t func_0026A240(GameTaskObject* task, uint32_t value);
extern "C" int32_t func_002600F0(GameTaskObject* task, uint32_t code);

extern "C" int32_t func_00264800(GameTaskObject* task)
{
    if (func_00277AC0(task) != 0u)
        return func_002600F0(task, 9);

    if (task->state_27E != 1)
    {
        if (task->state_27E != 0)
            return 0;
        if ((task->flags_48F & 0x20u) != 0u)
            return func_002600F0(task, 0x200Eu);

        func_0025EE30(task, 0x8023u);
        task->value_A48 = 0;
        task->value_A4C = 0x1000u;
        const uint16_t kind = *reinterpret_cast<const uint16_t*>(
            reinterpret_cast<const uint8_t*>(task) + 0x20);
        task->value_A50 = (kind < 6u) ? (6u - kind) * 0x1Eu : 0xFu;
        task->state_27E = static_cast<int8_t>(task->state_27E + 1);
    }

    if (func_00276BD0(task) != 0)
        return func_002600F0(task, 0x13u);
    task->flags_4BC = static_cast<uint8_t>((task->flags_4BC & 0x7Fu) | 0x80u);
    task->flags_4C1 = static_cast<uint8_t>((task->flags_4C1 & 0xEFu) | 0x10u);
    if (func_0026A240(task, task->value_A50) == 0)
        return 0;
    return func_002600F0(task, 2);
}
