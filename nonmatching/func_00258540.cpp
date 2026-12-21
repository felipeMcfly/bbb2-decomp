#include "game_task_layouts.hpp"

extern "C" void func_00258540(GameTaskSetterObject* object, uint16_t mask)
{
    if (mask == 0)
        mask = 0xFFFFu;
    if ((mask & 1u) != 0)
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(object) + 0x264) = 1.0f;
    if ((mask & 2u) != 0)
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(object) + 0x268) = 1.0f;
    object->flags_244 = static_cast<uint16_t>(object->flags_244 & ~mask);
}
