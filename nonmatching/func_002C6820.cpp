// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002C6820-0x002C687B; not independently validated.
#include "game_record_40978.hpp"

extern "C" uint32_t func_0024C610(void);

extern "C" uint32_t func_002C6820(int32_t index)
{
    uint32_t base = func_0024C610();
    if (base == 0 || index >= 4)
        return 0;

    const GameRecord40978* record = reinterpret_cast<const GameRecord40978*>(base);
    const uint8_t* bytes = reinterpret_cast<const uint8_t*>(record);
    const uint32_t* value;
    if (index < 0)
        value = reinterpret_cast<const uint32_t*>(bytes + 0x7C + (index * -4));
    else
        value = reinterpret_cast<const uint32_t*>(bytes + 0x24 + (index * 4));
    return *value;
}
