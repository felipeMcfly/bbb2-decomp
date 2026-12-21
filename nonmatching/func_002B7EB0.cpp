// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002B7EB0-0x002B7F5B; not independently validated.
#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" uint32_t* func_0013F9F0(uint32_t entry, uint32_t size,
                                  uint32_t priority, uint32_t attribute,
                                  uint32_t option, uint32_t wakeup_count);

extern "C" void func_002B7EB0(sceVu0FVECTOR* first, sceVu0FVECTOR* third,
                              uint32_t value_30, uint32_t value_34,
                              uint32_t value_38, uint32_t value_40)
{
    GameLeafPayload2B7EB0* const payload =
        reinterpret_cast<GameLeafPayload2B7EB0*>(func_0013F9F0(
            0x002B7D60u, 0x1E0u, 0x240u, 0x309u, 2u, 1u));
    if (payload != 0)
    {
        for (uint32_t i = 0; i < 4u; ++i)
        {
            payload->vector_00[i] = (*first)[i];
            payload->vector_20[i] = (*third)[i];
        }
        for (uint32_t i = 0; i < 4u; ++i)
        {
            payload->vector_10[i] = payload->vector_00[i];
        }
        payload->value_30 = value_30;
        payload->value_34 = value_34;
        payload->value_38 = value_38;
        payload->value_40 = value_40;
    }
}
