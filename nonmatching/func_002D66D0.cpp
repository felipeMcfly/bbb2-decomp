#include "game_leaf_layouts_2d.hpp"

extern "C" void func_0026D940(uint32_t resource);
extern "C" void func_002D0D90(uint8_t* data);

extern "C" void func_002D66D0(GameLeafResourceOwner2D* owner)
{
    func_0026D940(owner->resource_08);
    if ((owner->flags_37 & 1u) != 0u) {
        func_002D0D90(reinterpret_cast<uint8_t*>(owner) + 0x0Cu);
    }
}
