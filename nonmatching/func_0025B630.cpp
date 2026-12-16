#include "game_task_layouts.hpp"

extern "C" void func_0025B630(GameTaskObject* object)
{
    object->flags_4BF = static_cast<uint8_t>((object->flags_4BF & 0xFBu) | 0x04u);
}
