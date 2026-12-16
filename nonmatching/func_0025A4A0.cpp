#include "game_task_layouts.hpp"

extern "C" void func_0025A4A0(GameTaskObject* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    int32_t current;
    int32_t delta;
    uint8_t flags;

    if ((*reinterpret_cast<uint16_t*>(bytes + 0x4Cu) & 0x400u) == 0) {
        current = *reinterpret_cast<int16_t*>(bytes + 0x1Cu);
        delta = *reinterpret_cast<int16_t*>(bytes + 0xE4u);
        if (current + delta < delta) {
            *reinterpret_cast<int16_t*>(bytes + 0x1Cu) = static_cast<int16_t>(current + delta);
        } else {
            *reinterpret_cast<int16_t*>(bytes + 0x1Cu) = static_cast<int16_t>(delta);
        }
    }
    flags = object->unknown_496_497[1];
    object->unknown_496_497[1] = static_cast<uint8_t>((flags & 0xFEu) | 1u);
}