#include "ee_leaf_types.hpp"
extern "C" void func_00234DE0(const uint32_t* value)
{
    GameContextWide* context = BLEACH_GAME_CONTEXT_00340904_RAW;
    if (context != 0) {
        context->mode_6A4 = 4;
        uint32_t* destination = context->vector_210.words;
        destination[0] = value[0]; destination[1] = value[1];
        destination[2] = value[2]; destination[3] = value[3];
        union FloatWord ten;
        ten.bits = 0x41200000u;
        context->vector_210.floats[1] -= ten.value;
        context->value_A0 = *reinterpret_cast<const float*>(value);
    }
}
