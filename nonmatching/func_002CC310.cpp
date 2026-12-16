// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002CC310-0x002CC35B; not independently validated.
#include "game_record_40978.hpp"

extern "C" uint32_t func_0024C610(void);

extern "C" uint32_t func_002CC310(void)
{
    uint32_t base = func_0024C610();
    if (base == 0)
    {
        return 0;
    }

    const uint8_t* bytes = reinterpret_cast<const uint8_t*>(base);
    for (uint32_t index = 0; index < 4; ++index)
    {
        if (bytes[0x162u + index * 0x0Cu] != 0)
        {
            return 1;
        }
    }
    return 0;
}
