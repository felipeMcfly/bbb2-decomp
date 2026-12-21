#include "game_leaf_object_2c.hpp"

extern "C" int32_t func_002C1160(void*);
extern "C" int32_t func_0026DC80(int32_t, int32_t, int32_t, int32_t);

extern "C" int32_t func_002C3B40(GameLeafObject2C* object, void* owner)
{
    uint8_t& state = object->state_246C;
    if (state != 2u) {
        if (state != 1u) {
            if (state != 0u) return 0;
            if (func_002C1160(owner) == 0) return 0;
            object->value_2470 = 0;
            ++state;
        }
        int16_t& ramp = object->value_2470;
        ramp = static_cast<int16_t>(ramp + 0x10);
        if (ramp > 0x80) ramp = 0x80;
        if (func_002C1160(owner) != 0) {
            int16_t& angle = object->value_246E;
            angle = static_cast<int16_t>(angle - ramp);
            if (angle < 0) angle = static_cast<int16_t>(angle + 0x1000);
            return 0;
        }
        object->value_2470 = object->value_246E;
        object->value_2472 = 0;
        ++state;
    }
    int16_t& elapsed = object->value_2472;
    if (elapsed < 0x1E) {
        ++elapsed;
        object->value_246E = static_cast<int16_t>(
            func_0026DC80(object->value_2470, 0,
                          elapsed - 1, 0x1E) & 0xFFF);
    } else {
        object->value_246E = 0;
        object->value_2470 = 0;
        state = 0;
    }
    return 0;
}
