#include "game_task_layouts.hpp"

extern "C" float func_00256670(uint32_t, uint32_t, uint32_t);

extern "C" float func_002599A0(GameTaskObject* object, uint32_t key)
{
    float value = func_00256670(object->value_2DC, key & 0xFFFFu, 0);

    if (object->value_44E != 0 || (object->flags_244 & 0x40u) != 0) {
        if (key == 0x307u || key == 0x303u || key == 0x302u ||
            key == 0x301u || key == 0x300u || key == 0x103u ||
            key == 0x102u || key == 0x101u || key == 0x100u) {
            value *= 0.5f;
        }
    }

    return value;
}
