#include "game_task_layouts.hpp"

extern "C" int32_t func_0024C550();

extern "C" void func_00258040(GameTaskSetterObject* object, uint16_t value)
{
    if ((object->flags_48F & 1) == 0 && func_0024C550() == 0) {
        object->value_260 = value;
        object->flags_244 |= 0x2000;
    }
}
