#include "game_task_layouts.hpp"
#include "game_leaf_counters_b.hpp"

extern "C" bool func_002B5A20(const void* object)
{
    const uint8_t* bytes = static_cast<const uint8_t*>(object);
    const GameTaskObject* task = static_cast<const GameTaskObject*>(object);
    const GameLeafCounter2B8* counter = static_cast<const GameLeafCounter2B8*>(object);

    if (*reinterpret_cast<const uint16_t*>(bytes + 0x0C) != 0x2600u)
        return false;
    if (task->value_27A != 0x1009u)
        return false;
    return counter->value_A73 != 0u;
}