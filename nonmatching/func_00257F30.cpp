#include "game_task_layouts.hpp"
extern "C" int32_t func_0024C550(void);
extern "C" void func_00257F30(GameTaskObject* object)
{
    if ((object->flags_48F & 0x80u) != 0) return;
    if (func_0024C550() != 0) return;
    object->value_44E = 300;
    if ((object->flags_48F & 0x80u) != 0) {
        object->value_252 = 300;
        return;
    }
    if (func_0024C550() != 0) {
        object->value_252 = 300;
        return;
    }
    object->value_252 = 300;
    object->flags_244 |= 0x40u;
}
