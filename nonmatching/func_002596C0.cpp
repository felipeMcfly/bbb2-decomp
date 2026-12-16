#include "game_task_layouts.hpp"

extern "C" void func_002596C0(GameTaskObject* object)
{
    object->flags_494 = (object->flags_494 & 0xFB) | 0x04;
    object->flags_494 &= 0xF7;
}
