#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_continuation.hpp"

struct GameLeafWaveState2F80F0
{
    uint32_t resources[20];
    uint32_t allocations[20];
    uint32_t resource_A0;
    uint32_t value_A4;
    uint32_t value_A8;
    uint32_t value_AC;
    uint16_t value_B0;
    uint8_t unknown_B2_B3[2];
    uint16_t value_B4;
    uint8_t unknown_B6_B9[4];
    uint16_t duration_BA;
    uint16_t current_BC;
    uint8_t rate_BE;
    uint8_t scale_BF;
    uint8_t mode_C0;
};

extern "C" int32_t func_001319B0();
extern "C" int32_t func_00125B50(uint32_t);
extern "C" int32_t func_002F86D0(GameLeafWaveState2F80F0*, int32_t);
extern "C" int32_t func_0030A720(uint32_t);
extern "C" void func_0030A270(uint32_t);
extern "C" void func_0030ABB0(uint32_t, int32_t, int32_t);
extern "C" void func_0030AAF0(uint32_t, float, float);
extern "C" void func_0030AD00(uint32_t, int32_t, int32_t, int32_t, int32_t);

extern "C" void func_002F80F0(uint64_t unused_a0, uint64_t unused_a1, GameLeafWaveState2F80F0* state)
{
    if (state->resource_A0 == 0)
        return;

    float rate = state->rate_BE < 0x80 ? (float)state->rate_BE : (float)((state->rate_BE >> 1) | (state->rate_BE & 1)) * 2.0f;
    const float damping = state->scale_BF < 0x80 ? (float)state->scale_BF : (float)((state->scale_BF >> 1) | (state->scale_BF & 1)) * 2.0f;
    const float rate_scale = 0.4f * rate;
    const float damping_scale = 0.0039f * damping;
    if (state->mode_C0 == 1)
        state->value_A4 = 0;
    else
        state->value_A4 = (uint32_t)((float)state->value_A4 + rate_scale * ((float)(func_001319B0() - 0x7ff) / 2047.0f) - (float)state->value_A4 * damping_scale);
    if (state->mode_C0 == 2)
        state->value_A8 = 0;
    else
        state->value_A8 = (uint32_t)((float)state->value_A8 + rate_scale * ((float)(func_001319B0() - 0x7ff) / 2047.0f) - (float)state->value_A8 * damping_scale);

    if (state->duration_BA != state->current_BC) {
        func_002F86D0(state, (int16_t)state->duration_BA);
        state->current_BC = state->duration_BA;
        for (int i = 0; i < 20; ++i) {
            uint32_t item = state->resources[i];
            if (item != 0 && *(uint16_t*)(item + 0x20) < state->duration_BA)
                state->resources[i] = (uint32_t)func_00125B50(item);
            if (state->allocations[i] != 0)
                state->allocations[i] = (uint32_t)func_0030A720(state->allocations[i]);
        }
    }

    for (int i = 0; i < 20; ++i) {
        const uint32_t object = state->allocations[i];
        if (object == 0 || state->resources[i] == 0)
            continue;
        func_0030A270(object);
        const uint32_t cursor = state->resources[i];
        if (cursor == 0)
            continue;
        func_0030ABB0(object,
            (int32_t)(*(float*)(cursor + 0) + (float)state->value_A4 + (float)*(int16_t*)((uint8_t*)state + 0xB6)) << 4,
            (int32_t)(*(float*)(cursor + 8) + (float)state->value_A8 + (float)*(int16_t*)((uint8_t*)state + 0xB8)) << 4);
        const float amount = (float)state->value_B4 / 100.0f;
        func_0030AAF0(object, amount, amount);
        float alpha = *(float*)(cursor + 0x18) * 128.0f;
        if (alpha >= 2147483648.0f)
            alpha -= 2147483648.0f;
        func_0030AD00(object, 0x80, 0x80, 0x80, (int32_t)alpha & 0xff);
        *(float*)(cursor + 0) += *(float*)(cursor + 4);
        *(float*)(cursor + 8) += *(float*)(cursor + 0xC);
        *(float*)(cursor + 0x18) += *(float*)(cursor + 0x1C);
        *(float*)(cursor + 0x10) += *(float*)(cursor + 0x14);
        if (*(float*)(cursor + 0x18) < 0.0f) {
            state->resources[i] = (uint32_t)func_00125B50(state->resources[i]);
            state->allocations[i] = (uint32_t)func_0030A720(state->allocations[i]);
        }
    }
}
