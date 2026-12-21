// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002CDD60-0x002CDE03; boundary validation is pending.
#include "game_leaf_layouts_2d.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t address,
                                  uint32_t size,
                                  uint32_t alignment,
                                  uint32_t type,
                                  uint32_t option,
                                  uint32_t category);

extern "C" void func_002CDD60(const sceVu0FVECTOR* first_vector,
                               const sceVu0FVECTOR* second_vector,
                               uint32_t value_40,
                               uint32_t value_44,
                               uint32_t value_48,
                               uint32_t value_4C)
{
    GameLeafTaskPayload2CDD60* const payload =
        reinterpret_cast<GameLeafTaskPayload2CDD60*>(
            func_0013F9F0(0x002CDB40u, 0x370u, 0x240u, 0x309u, 2u, 6u));

    if (payload != 0)
    {
        for (uint32_t i = 0; i != 4; ++i)
        {
            payload->vector_00[i] = (*first_vector)[i];
            payload->vector_30[i] = (*second_vector)[i];
        }
        payload->value_40 = value_40;
        payload->value_44 = value_44;
        payload->value_48 = value_48;
        payload->value_4C = value_4C;
    }
}
