#include "game_task_layouts.hpp"

extern "C" uint32_t func_002C1070(const GameTaskObject* object)
{
    if (object->value_27A != 0x1008u)
        return 1;
    return (object->flags_A70 >> 4) & 1u;
}
