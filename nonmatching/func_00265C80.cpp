#include "game_task_layouts.hpp"
extern "C" int32_t func_00265D70(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00265C80(GameTaskObject* object)
{
    const int32_t result = func_00265D70(object, 0x8018u, 0x25Fu, 0x260u, 0x261u, 0x262u, 0x263u, 0x264u, 0x265u, 0x266u, 0x267u, 0u);
    if (result != 0 || (object->flags_489 & 0x80u) != 0) return;
    object->flags_4C2 = static_cast<uint8_t>((object->flags_4C2 & 0xDFu) | 0x20u);
}
