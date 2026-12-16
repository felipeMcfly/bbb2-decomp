#include "game_task_layouts.hpp"

extern "C" void func_0025B550(GameTaskObject* object)
{
    object->flags_486 = static_cast<uint8_t>((object->flags_486 & 0xF7u) | 0x08u);
}
