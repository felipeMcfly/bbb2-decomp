#include "game_task_layouts.hpp"

extern "C" uint32_t func_002C10D0(const GameTaskObject* object)
{
    if (object->value_27A != 0x1005u)
        return 1;
    return (object->flags_A70 >> 3) & 1u;
}
