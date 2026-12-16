// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D36F0-0x002D373B; not independently validated.
#include "game_leaf_layouts_2d.hpp"

extern "C" void func_0026D940(uint32_t resource);
extern "C" void func_002D0D90(uint32_t* object);

extern "C" void func_002D36F0(GameLeafResourceOwner2D* owner)
{
    func_0026D940(owner->resource_08);
    if ((owner->flags_37 & 1u) != 0)
    {
        func_002D0D90(reinterpret_cast<uint32_t*>(
            reinterpret_cast<uint8_t*>(owner) + 0x0Cu));
    }
}
