// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002CA5F0-0x002CA63B; not independently validated.
#include "game_record_40978.hpp"

extern "C" uint32_t func_0024C610(void);

extern "C" uint32_t func_002CA5F0(uint32_t index)
{
    GameRecord40978* record = reinterpret_cast<GameRecord40978*>(func_0024C610());
    if (record == 0)
    {
        return 0xFFFFu;
    }

    index &= 0xFFu;
    if (index >= 4u)
    {
        return 0xFFFFu;
    }
    return record->indexed_values_004[index];
}
