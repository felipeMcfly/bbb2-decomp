#include "game_leaf_lookup_2ea.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_002EA760(int16_t id, int32_t index)
{
    uint32_t row;
    for (row = 0; row < 0x26; ++row)
    {
        if (global_00335830[row].id_00 == id)
            break;
    }
    if (row == 0x26)
        return 0xFFFFFFFFu;

    GameLeafLookupEntry2EA* entry = &global_00335830[row];
    if (index < entry->count_02)
        return bleach::pc::ee_data_pointer<const uint32_t>(entry->words_08)[index];
    return 0xFFFFFFFFu;
}
