#include "game_task_layouts.hpp"

extern "C" void func_0025B680(GameTaskObject* object)
{
    object->flags_488 = static_cast<uint8_t>((object->flags_488 & 0xDFu) | 0x20u);
}
