#include "game_leaf_resource_layouts.hpp"

extern "C" GameLookupResourceEntry global_0032E6E0[];
extern "C" void func_00137EA0(uint32_t);

extern "C" void func_00238E60(void)
{
    for (uint32_t index = 0; index < 0x24u; ++index)
    {
        GameLookupResourceEntry* entry = &global_0032E6E0[index];
        if (entry->active_12 != 0)
        {
            func_00137EA0(entry->resource_word_00);
            entry->active_12 = 0;
        }
    }
}
