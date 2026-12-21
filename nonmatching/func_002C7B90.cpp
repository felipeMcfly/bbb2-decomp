// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002C7B90-0x002C7C3B; not independently validated.
#include "ee_integer_types.hpp"
#include "game_record_40978.hpp"
#include "game_state_389d70.hpp"

extern "C" GameRecord40978* func_0024C610(void);
extern "C" uint16_t func_0024C080(void);

extern "C" uint32_t func_002C7B90(void)
{
    GameRecord40978* const record = func_0024C610();
    uint32_t flags;

    if (record == 0)
    {
        return 0u;
    }

    flags = global_00389D70[0];
    if ((flags & 0x00004000u) != 0u) return record->value_1B0;
    if ((flags & 0x00020000u) != 0u) return record->value_1B8;
    if ((flags & 0x00080000u) != 0u) return record->value_2DA;
    if ((flags & 0x00100000u) != 0u) return record->value_2DB;
    if ((flags & 0x00200000u) != 0u) return record->count_2DC;
    if ((flags & 0x00400000u) != 0u) return record->count_2DD;
    if ((flags & 0x20000000u) != 0u) return record->value_2DF;
    return func_0024C080();
}
