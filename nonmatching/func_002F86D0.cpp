#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_continuation.hpp"

extern "C" uint32_t func_0030A940(uint32_t, uint32_t, uint32_t);
extern "C" uint8_t* func_00125CB0(uint32_t);
extern "C" void func_0011BEF8(uint8_t*, const void*, uint32_t);

extern "C" void func_002F86D0(GameLeafWaveState2F8540* state, uint16_t parameter)
{
    struct AllocationTemplate
    {
        uint32_t words_00[4];
        float scale_10;
        uint32_t words_14[2];
        uint32_t word_1C;
        uint16_t parameter_20;
        uint8_t padding_22[2];
    } initial;

    initial.words_00[0] = 0;
    initial.words_00[1] = 0;
    initial.words_00[2] = 0;
    initial.words_00[3] = 0;
    initial.scale_10 = static_cast<float>(state->value_B4) / 100.0f;
    initial.words_14[0] = 0;
    initial.words_14[1] = 0x3F800000u;
    initial.word_1C = 0;
    initial.parameter_20 = parameter;
    initial.padding_22[0] = 0;
    initial.padding_22[1] = 0;

    bool first_digit_present = true;
    uint32_t first_digit = (state->duration_BA / 100u) % 10u;
    if (first_digit != 0)
    {
        first_digit_present = false;
        uint32_t slot = 0;
        while (slot < 20 && state->resources_00[slot] != 0)
            ++slot;
        if (slot < 20)
        {
            state->resources_00[slot] = state->resource_A0 == 0
                ? 0 : func_0030A940(state->resource_A0, first_digit, 0x3F);
            uint8_t* allocation = func_00125CB0(0x24);
            state->allocations_50[slot] = static_cast<uint32_t>(
                reinterpret_cast<uintptr_t>(allocation));
            func_0011BEF8(allocation, &initial, 0x24);
            *reinterpret_cast<float*>(allocation) = initial.scale_10 * -128.0f;
        }
    }

    uint32_t second_digit = (state->duration_BA / 10u) % 10u;
    if (second_digit != 0 || !first_digit_present)
    {
        uint32_t slot = 0;
        while (slot < 20 && state->resources_00[slot] != 0)
            ++slot;
        if (slot < 20)
        {
            state->resources_00[slot] = state->resource_A0 == 0
                ? 0 : func_0030A940(state->resource_A0, second_digit, 0x3F);
            uint8_t* allocation = func_00125CB0(0x24);
            state->allocations_50[slot] = static_cast<uint32_t>(
                reinterpret_cast<uintptr_t>(allocation));
            func_0011BEF8(allocation, &initial, 0x24);
            *reinterpret_cast<float*>(allocation) = initial.scale_10 * -64.0f;
        }
    }

    uint32_t slot = 0;
    while (slot < 20 && state->resources_00[slot] != 0)
        ++slot;
    if (slot < 20)
    {
        state->resources_00[slot] = state->resource_A0 == 0
            ? 0 : func_0030A940(state->resource_A0, state->duration_BA % 10u, 0x3F);
        uint8_t* allocation = func_00125CB0(0x24);
        state->allocations_50[slot] = static_cast<uint32_t>(
            reinterpret_cast<uintptr_t>(allocation));
        func_0011BEF8(allocation, &initial, 0x24);
    }
}
