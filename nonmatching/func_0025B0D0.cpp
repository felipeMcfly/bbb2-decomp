#include "game_task_layouts.hpp"

extern "C" void func_0025B0D0(GameTaskObject* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    uint8_t flags;

    if (object->unknown_27F_2DF[1] != 0) {
        flags = bytes[0x8EBu];
        bytes[0x8EBu] = static_cast<uint8_t>(flags & 0xFDu);
        flags = bytes[0x8EBu];
        bytes[0x8EBu] = static_cast<uint8_t>((flags & 0xFBu) | 4u);
        bytes[0x8E0u] = 0;
    }
}