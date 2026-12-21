#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" bool func_00245590();
extern "C" int32_t func_002600F0(GameTaskObject *, int32_t);

extern "C" int32_t func_0026EBF0(GameTaskObject *task)
{
    if (!func_00245590())
        return func_002600F0(task, 1);

    volatile GameTaskObject& object = *task;
    const int8_t state = static_cast<int8_t>(object.state_27E);
    if (state != 1) {
        if (state != 0)
            return 0;

        object.flags_494 = static_cast<uint8_t>(object.flags_494 & 0xFB);
        object.flags_494 = static_cast<uint8_t>(object.flags_494 & 0xF7);
        object.state_27E = static_cast<uint8_t>(state + 1);
    }

    object.flags_4BC = static_cast<uint8_t>((object.flags_4BC & 0xFE) | 1);
    object.flags_4BC = static_cast<uint8_t>((object.flags_4BC & 0xF7) | 8);
    object.flags_4B9 = static_cast<uint8_t>((object.flags_4B9 & 0xFB) | 4);
    return 0;
}
