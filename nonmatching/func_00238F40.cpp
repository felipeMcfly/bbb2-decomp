#include "ee_vu0_types.hpp"
#include "game_leaf_resource_layouts.hpp"

extern "C" void* func_00137D70(uint32_t resource_key);
extern "C" GameLookupResourceEntry global_0032E6E0[];

extern "C" int32_t func_00238F40()
{
    GameLookupResourceEntry* record =
        global_0032E6E0;

    for (uint32_t index = 0; index < 0x24u; ++index, ++record)
    {
        if (record->active_12 != 0 &&
            func_00137D70(record->resource_word_00) == 0)
            return 0;
    }

    return 1;
}
