#include "game_leaf_layouts_2d.hpp"

extern "C" void func_002DA0F0(float value, uint8_t* object)
{
    float clamped;
    if (value > 0.0f) {
        clamped = value < 0.006666667f ? 0.006666667f : value;
    } else if (value < 0.0f) {
        clamped = value > -0.006666667f ? -0.006666667f : value;
    } else {
        clamped = 0.006666667f;
    }

    if (object != 0) {
        *reinterpret_cast<float*>(object + 0x8C) = clamped;
        *reinterpret_cast<uint32_t*>(object + 0x88) |= 0x20u;
        *reinterpret_cast<uint32_t*>(object + 0x20) = 0xFFFFFFFFu;
        *reinterpret_cast<uint32_t*>(object + 0x30) = 0xFFFFFFFFu;
    }
}
