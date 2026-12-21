#include "game_task_layouts.hpp"

extern "C" int32_t func_00275B60(GameTaskObject* task);

extern "C" int32_t func_00246280();
extern "C" int32_t func_0024A040();
extern "C" int32_t func_001319B0();
extern "C" uint32_t func_002C6820(int16_t value);

extern "C" int32_t func_00275B60(GameTaskObject* task)
{
    const uint8_t bits_48F = task->flags_48F;
    if (((bits_48F >> 5) & 1u) != 0u || ((task->flags_492 >> 6) & 1u) != 0u)
        return 0;
    if (((task->flags_49C >> 2) & 1u) == 0u)
        return 0;

    if (task->state_280 != 0u)
    {
        if (func_00246280() == 3 && func_0024A040() != 5)
            return 0;
        const int32_t random_value = func_001319B0();
        const int8_t limit = reinterpret_cast<const int8_t*>(task)[0x970];
        return (random_value % 100) < static_cast<int32_t>(limit) ? 1 : 0;
    }

    return (func_002C6820(task->value_00E) & 0x40u) != 0u ? 1 : 0;
}
