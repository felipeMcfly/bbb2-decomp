// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002DA2A0-0x002DA2F3; not independently validated.
#include "game_leaf_layouts_2d.hpp"

extern "C" void func_0030A720(uint32_t resource);

extern "C" void func_002DA2A0(GameRecordDA2A0* records)
{
    for (uint32_t i = 0; i < 10u; ++i)
    {
        if (records->resource_slots_48[i] != 0)
        {
            func_0030A720(records->resource_slots_48[i]);
            records->resource_slots_48[i] = 0;
        }
    }
}
