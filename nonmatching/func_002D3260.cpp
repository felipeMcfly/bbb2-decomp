// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D3260-0x002D330B; not independently validated.
#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_followup.hpp"

extern "C" uint32_t func_00149BF0(uint32_t, uint32_t, uint32_t);
extern "C" void func_002FA320(uint32_t, uint32_t, uint32_t, uint32_t,
                               uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" uint32_t func_002D3260(GameLeafCallback2D3260* callback)
{
    if (callback->state_14 == 1u)
    {
        return 0u;
    }
    if (callback->state_14 == 0u)
    {
        if (callback->type_04 == 0x2B00u)
        {
            const uint32_t first = func_00149BF0(callback->resource_0C, 1u, 2u);
            const uint32_t second = func_00149BF0(callback->resource_10, 1u, 2u);
            func_002FA320(callback->value_00, 0u, first, second,
                          callback->value_06, callback->value_08, 0u, 0u);
        }
        callback->state_14 = static_cast<uint8_t>(callback->state_14 + 1u);
    }
    return 0u;
}
