#include "game_task_layouts.hpp"

extern "C" void func_00260020(GameTaskObject* object)
{
    object->flags_48F = static_cast<uint8_t>((object->flags_48F & 0xF7u) | 0x08u);
}
