#include "game_task_layouts.hpp"

extern "C" GameTaskObject* func_00255F10(uint32_t, uint32_t);

extern "C" void func_00282530(GameTaskObject* context)
{
    GameTaskObject* object = func_00255F10(reinterpret_cast<uintptr_t>(context), 0xB00);
    object->flags_49C = static_cast<uint8_t>(object->flags_49C & 0xFE);
    object->flags_49C = static_cast<uint8_t>(object->flags_49C & 0xFD);
    object->flags_49C = static_cast<uint8_t>(object->flags_49C & 0xFB);
    object->flags_49C = static_cast<uint8_t>(object->flags_49C & 0xF7);
    object->flags_49C = static_cast<uint8_t>(object->flags_49C & 0xEF);
    object->flags_49C = static_cast<uint8_t>(object->flags_49C & 0xDF);
    object->flags_49C = static_cast<uint8_t>(object->flags_49C & 0xBF);
    object->flags_49C = static_cast<uint8_t>(object->flags_49C & 0x7F);
    object->flags_49D = static_cast<uint8_t>(object->flags_49D & 0xFE);
    object->flags_49D = static_cast<uint8_t>(object->flags_49D & 0xF7);
    object->flag_A43 = 0;
    object->flags_49E = static_cast<uint8_t>(object->flags_49E & 0xFE);
}
