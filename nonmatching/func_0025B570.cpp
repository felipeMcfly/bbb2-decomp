#include "game_task_layouts.hpp"

extern "C" bool func_0025B570(GameTaskObject* object, uint16_t state)
{
    if (state == 0)
        state = object->value_27A;

    if ((state & 0x1000u) == 0)
        return false;
    return state == object->value_3E6;
}
