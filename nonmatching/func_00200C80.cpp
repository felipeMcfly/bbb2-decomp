#include "game_leaf_wave_slice.hpp"

extern "C" GameLeafLookup200C80* func_001531a0(uint32_t);
extern "C" void func_00249150(uint32_t);
extern "C" void func_00152af0(uint32_t);

extern "C" void func_00200C80(GameLeafOwner200C80* owner)
{
    if (owner->count_04 > 0) {
        uint32_t offset = 0;
        int16_t index = 0;
        do {
            uint32_t item = owner->base_00 + offset;
            GameLeafLookup200C80* lookup = func_001531a0(item);
            func_00249150(lookup->value_04);
            func_00152af0(item);
            index = static_cast<int16_t>(index + 1);
            offset += 0xA0;
        } while (index < owner->count_04);
    }
}
