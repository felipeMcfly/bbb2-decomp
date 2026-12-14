#include "game_task_layouts.hpp"

extern "C" int func_00259CB0(const GameTaskObject* object)
{
    const uint16_t state = object->value_27A;
    if (state == 0x2047)
        goto matched;
    if (state != 0x2030)
        return 0;
matched:
    return 1;
}
