#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" bool func_0025B5B0(const GameTaskObject* object, uint16_t value)
{
    if (value == 0) {
        value = object->value_27A;
    }
    if ((value & 0x1000) == 0) {
        return false;
    }
    return value == object->value_3E2 || value == object->value_3E4;
}