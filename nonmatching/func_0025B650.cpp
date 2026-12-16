#include "game_task_layouts.hpp"

extern "C" void func_0025B650(GameTaskObject* object, int32_t value)
{
    if (value > 0xFFFF) {
        value = 0xFFFF;
    }
    if (value < 1) {
        value = 1;
    }
    object->value_5DC = static_cast<uint16_t>(value);
}