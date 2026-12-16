#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"
#include "game_leaf_counters_b.hpp"

extern "C" uint64_t func_002B8E40(const void* object)
{
    const uint8_t* const bytes = static_cast<const uint8_t*>(object);
    const GameTaskCleanupObject* const task = static_cast<const GameTaskCleanupObject*>(object);
    const GameLeafCounter2B8* const counter = static_cast<const GameLeafCounter2B8*>(object);

    if (*reinterpret_cast<const uint16_t*>(bytes + 0x0C) != 0x3000u)
        return 0u;
    if (task->value_27A != 0x1006u)
        return 0u;
    if ((counter->flags_A70 & 1u) == 0u)
        return 0u;
    return static_cast<uint64_t>((counter->flags_A70 >> 1) & 1u);
}
