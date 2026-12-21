#include "game_task_layouts.hpp"

extern "C" uint8_t func_0024C550(void);

extern "C" void func_00258760(GameTaskObject* object, int32_t amount)
{
    if ((object->flags_48F & 0x40U) != 0 || func_0024C550() != 0)
    {
        return;
    }

    int16_t current = static_cast<int16_t>(object->value_018);
    int16_t limit = static_cast<int16_t>(object->value_0E0);
    int32_t candidate = static_cast<int32_t>(current) + amount;
    if (static_cast<int32_t>(limit) < candidate)
    {
        object->value_018 = limit;
    }
    else
    {
        object->value_018 = static_cast<int16_t>(candidate);
    }

    if ((object->flags_048 & 0x80U) != 0)
    {
        current = static_cast<int16_t>(object->value_018);
        limit = static_cast<int16_t>(object->value_0E0);
        if (limit != 0 &&
            (static_cast<int32_t>(current) * 0x6400 / static_cast<int32_t>(limit) >> 8) > 50)
        {
            object->value_018 = static_cast<int16_t>(
                (static_cast<int32_t>(limit) * 50) / 100);
        }

        if (static_cast<int16_t>(object->value_0E0) < static_cast<int16_t>(object->value_018))
        {
            object->value_018 = object->value_0E0;
        }
    }
}
