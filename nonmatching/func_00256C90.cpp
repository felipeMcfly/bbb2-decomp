#include "game_task_layouts.hpp"

extern "C" uint32_t func_00256C90(const GameTaskObject* object, uint16_t mask)
{
    if ((mask & 0x40) != 0 && object->value_44E != 0) {
        return 1;
    }
    return (object->flags_244 & mask) != 0 ? 1 : 0;
}
