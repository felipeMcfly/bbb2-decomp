// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0029CA40-0x0029CB43; boundary remains provisional.
#include "game_leaf_task_record.hpp"

extern "C" void func_002C6820(int16_t id, int32_t mode);
extern "C" uint32_t func_002C67B0(int16_t id);
extern "C" uint32_t func_002C66B0(int16_t id);

extern "C" uint16_t func_0029CA40(GameLeafTaskRecord* task, int32_t selector)
{
    func_002C6820(task->value_00E, selector);
    const uint32_t status = func_002C67B0(task->value_00E);
    const uint32_t flags = func_002C66B0(task->value_00E);

    if (selector == 6)
        return (flags & 0x80u) != 0u ? 0xF020u : 0u;
    if (selector == 8)
        return 0;
    if (selector == 0)
        return (flags & 0x80u) != 0u ? 0xF010u : 0u;

    if (selector == 0xF01B)
        return (task->value_498 != 0u && (flags & 0x80u) != 0u) ? 0xF013u : 0u;
    if (selector == 0xF01A)
        return (flags & 0x80u) != 0u ? 0xF012u : 0u;
    if (selector == 0xF019)
        return (flags & 0x80u) != 0u ? 0xF011u : 0u;
    (void)status;
    return 0;
}
