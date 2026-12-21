#include "ee_integer_types.hpp"

struct GameLeafState2ECEB0 {
    float value_00; float value_04; float value_08;
    uint8_t mode_0C; uint8_t rate_0D; uint8_t damping_0E;
};
extern "C" int32_t func_001319B0();
extern "C" void* func_002DBBF0();
extern "C" float* func_002DB9D0(void* context);

extern "C" void func_002ECEB0(uint32_t unused_a0, uint32_t unused_a1,
                               GameLeafState2ECEB0* state)
{
    const float rate = static_cast<float>(state->rate_0D) * 0.04f;
    const float damping = static_cast<float>(state->damping_0E) * 0.0039f;
    if (static_cast<int8_t>(state->mode_0C) == 1) {
        state->value_00 = 0.0f; state->value_08 = 0.0f;
    } else {
        float value = rate * static_cast<float>(func_001319B0() - 0x7FF) / 2047.0f + state->value_00;
        state->value_00 = value - value * damping;
        value = rate * static_cast<float>(func_001319B0() - 0x7FF) / 2047.0f + state->value_08;
        state->value_08 = value - value * damping;
    }
    if (static_cast<int8_t>(state->mode_0C) == 2) state->value_04 = 0.0f;
    else {
        float value = rate * static_cast<float>(func_001319B0() - 0x7FF) / 2047.0f + state->value_04;
        state->value_04 = value - value * damping;
    }
    float* destination = func_002DB9D0(func_002DBBF0());
    destination[0] += state->value_00;
    destination[1] += state->value_04;
    destination[2] += state->value_08;
}
