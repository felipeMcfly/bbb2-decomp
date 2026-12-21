// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00303020-0x003030BB; boundary remains provisional.
#include "game_leaf_wave_slice.hpp"

extern "C" void func_001265F0(uint32_t group, uint32_t value, const void* resource, uint32_t context);
extern "C" const unsigned char global_00142F30[];

extern "C" void func_00303020(const GameLeafResourceOwner303020* owner,
                              uint32_t value, int32_t mode)
{
    if (owner == 0) return;
    if (mode != 1) {
        if (mode != 0) return;
        if (owner->resource_04 != 0 && owner->flags_BD[0] == 0)
            func_001265F0(0, value, global_00142F30, owner->resource_04);
    }
    if (owner->resource_18 != 0 && owner->flags_BD[1] == 0)
        func_001265F0(0, value, global_00142F30, owner->resource_18);
}
