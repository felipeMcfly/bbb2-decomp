#include "game_task_layouts.hpp"

extern "C" int32_t func_0024C550(void);

extern "C" void func_00258870(float rate, GameTaskObject* object)
{
    if ((object->flags_48F & 0x20u) != 0 || func_0024C550() != 0)
        return;

    const int16_t upper = object->value_0E0;
    const int16_t current = object->value_018;
    const int32_t step = static_cast<int32_t>(static_cast<float>(upper) * rate);
    const int32_t next = static_cast<int32_t>(current) + step;
    object->value_018 = static_cast<int16_t>(next < upper ? next : upper);

    if ((object->flags_048 & 0x02u) != 0) {
        const int32_t percentage =
            (static_cast<int32_t>(object->value_018) * 0x6400) /
            static_cast<int32_t>(upper) >> 8;
        if (percentage >= 0x33) {
            object->value_018 = static_cast<int16_t>(
                (static_cast<int32_t>(upper) * 5 * 10) / 100);
            if (object->value_018 > upper)
                object->value_018 = upper;
        }
    }
}
