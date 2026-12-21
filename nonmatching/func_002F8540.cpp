#include "game_leaf_wave_slice_continuation.hpp"

extern "C" uint32_t global_00340A34;
extern "C" uint32_t func_00137D70(uint32_t resource);
extern "C" uint32_t func_0030A940(uint32_t resource, uint32_t count,
                                   uint32_t flags);
extern "C" void* func_00125CB0(uint32_t size);
extern "C" void func_0011BEF8(void* destination, const void* source,
                               uint32_t size);

extern "C" void func_002F8540(uint32_t unused0, uint32_t unused1,
                               GameLeafWaveState2F8540* state)
{
    for (uint32_t i = 0; i < 20; ++i)
    {
        state->resources_00[i] = 0;
        state->allocations_50[i] = 0;
    }
    state->resource_A0 = 0;
    state->unknown_A4 = 0;
    state->unknown_A8 = 0;
    state->unknown_AC = 0;
    state->rate_B0 = 100;
    state->duration_BA = 0;
    state->resource_A0 = func_00137D70(global_00340A34);

    struct InitialValue
    {
        uint32_t values[8];
        uint16_t final_value;
    } initial;
    for (uint32_t i = 0; i < 8; ++i)
        initial.values[i] = 0;
    initial.values[4] = 0x3F800000u;
    initial.values[6] = 0x3F800000u;
    initial.final_value = 10000;

    int32_t free_index = -1;
    for (uint32_t i = 0; i < 20; ++i)
    {
        if (state->resources_00[i] == 0)
        {
            free_index = static_cast<int32_t>(i);
            break;
        }
    }
    if (free_index < 0)
        return;

    uint32_t resource = state->resource_A0;
    if (resource != 0)
        resource = func_0030A940(resource, 10, 0x3Fu);
    state->resources_00[free_index] = resource;
    void* allocation = func_00125CB0(0x24);
    state->allocations_50[free_index] = static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(allocation));
    func_0011BEF8(allocation, &initial, 0x24);
}
