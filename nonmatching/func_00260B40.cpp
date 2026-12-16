#include "game_task_layouts.hpp"

extern "C" uint32_t func_00260B40(const GameTaskObject* object)
{
    const uint16_t value = object->value_A74;
    return value < 0x14Au ? value : 0x14Au;
}
