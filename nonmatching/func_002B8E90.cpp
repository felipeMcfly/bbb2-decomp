#include "game_task_layouts.hpp"
#include "game_leaf_counters_b.hpp"

extern "C" uint8_t func_002B8E90(const void* object)
{
    const uint8_t* bytes = static_cast<const uint8_t*>(object);
    const GameTaskObject* task = static_cast<const GameTaskObject*>(object);
    const GameLeafCounter2B8* counter = static_cast<const GameLeafCounter2B8*>(object);

    if (*reinterpret_cast<const uint16_t*>(bytes + 0x0C) != 0x3000u)
        return 0u;
    if (task->value_27A != 0x1006u)
        return 0u;
    return static_cast<uint8_t>(counter->flags_A70 & 1u);
}