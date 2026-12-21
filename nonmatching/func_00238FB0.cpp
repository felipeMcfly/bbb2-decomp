#include "game_leaf_resource_layouts.hpp"

extern "C" void func_00149B40(uint32_t address, uint32_t size);
extern "C" GameLookupResourceEntry global_0032E6E0[];

extern "C" void func_00238FB0(uint32_t index)
{
    GameLookupResourceEntry* record;
    index &= 0xFFFFu;
    if (index >= 0x24u) {
        return;
    }
    record = global_0032E6E0 + index;
    if (record->active_12 == 0) {
        func_00149B40(record->resource_word_00, 0x10u);
        record->active_12 = 1;
    }
}
