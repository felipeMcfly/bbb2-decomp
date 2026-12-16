#include "game_task_layouts.hpp"

extern "C" uint32_t func_002C1040(const GameTaskObject* object)
{
    if (object->value_27A != 0x1014u)
        return 1;
    return (object->flags_A70 >> 5) & 1u;
}
