#include "game_leaf_layouts_2a.hpp"

extern "C" void func_001484E0(uint32_t, float, float, float, float);
extern "C" void func_0013F530(void);

extern "C" int32_t func_002A6570(GameLeafObject2A6570* object)
{
    const int16_t previous = object->counter_60;
    object->counter_60 = static_cast<int16_t>(previous + 1);
    if (object->counter_60 < 10) {
        const float scale = 1.0f - static_cast<float>(previous) / 10.0f;
        func_001484E0(object->callback_74, 1.0f, 1.0f, 1.0f, scale);
        func_001484E0(object->callback_F4, 1.0f, 1.0f, 1.0f, scale);
    } else {
        func_0013F530();
    }
    return 0;
}
