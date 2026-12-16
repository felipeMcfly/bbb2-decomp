#include "game_task_layouts.hpp"

extern "C" void func_002C10A0(GameTaskObject* object)
{
    if (object->value_27A == 0x1008u)
        object->flags_A70 = static_cast<uint8_t>((object->flags_A70 & 0xEFu) | 0x10u);
}