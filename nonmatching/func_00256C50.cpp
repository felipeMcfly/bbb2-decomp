#include "game_task_layouts.hpp"

extern "C" uint32_t func_00256C50(const GameTaskObject* object)
{
    if ((object->flags_244 & 0x0800) != 0)
        return 1;

    return object->value_00C == 0x0400 && object->value_498 != 0 ? 1 : 0;
}
