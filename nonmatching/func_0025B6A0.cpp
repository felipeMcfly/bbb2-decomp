#include "game_task_layouts.hpp"

extern "C" void func_0025B6A0(GameTaskObject* object)
{
    object->flags_488 = static_cast<uint8_t>((object->flags_488 & 0xFEu) | 0x01u);
}
