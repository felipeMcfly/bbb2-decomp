#include "game_task_layouts.hpp"

extern "C" int32_t func_0024C550();

extern "C" void func_00258160(GameTaskSetterObject* object, uint16_t value)
{
    if ((object->flags_48F & 1) == 0 && func_0024C550() == 0) {
        object->value_258 = value;
        object->flags_244 |= 0x0200;
    }
}
