// Exported inclusive extent: 0x002BC600-0x002BC6CB; boundary remains provisional.
#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" void* func_0013F9F0(const void* descriptor, uint32_t size,
                                 uint32_t arg2, uint32_t arg3,
                                 uint32_t arg4, uint32_t arg5);
extern "C" const uint8_t global_002BC4E0[];

extern "C" void func_002BC600(const sceVu0FVECTOR* first,
                              const sceVu0FVECTOR* second,
                              uint32_t value_30, uint32_t value_34,
                              uint32_t value_38, uint32_t value_3C,
                              uint32_t value_40, uint8_t value_1D0)
{
    GameLeafPayload2BC600* const payload =
        static_cast<GameLeafPayload2BC600*>(
            func_0013F9F0(global_002BC4E0, 0x1E0u, 0x240u, 0x309u, 2u, 1u));

    if (payload == 0)
        return;

    for (uint32_t i = 0; i < 4; ++i)
    {
        payload->vector_00[i] = (*first)[i];
        payload->vector_10[i] = (*first)[i];
        payload->vector_20[i] = (*second)[i];
    }

    payload->values_30[0] = value_30;
    payload->values_30[1] = value_34;
    payload->values_30[2] = value_38;
    payload->values_30[3] = value_3C;
    payload->values_30[4] = value_40;
    payload->value_1D0 = value_1D0;
}
