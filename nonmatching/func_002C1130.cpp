#include "game_task_layouts.hpp"

extern "C" uint32_t func_002C1130(const GameTaskObject* object)
{
    if (object->value_27A != 0x1005u)
        return 0;
    return (object->flags_A70 >> 1) & 1u;
}
