#include "game_leaf_lookup_2ea.hpp"

extern "C" uint16_t func_002EA800(int16_t id, int32_t index)
{
    uint32_t row;
    for (row = 0; row < 0x26; ++row)
    {
        if (global_00335830[row].id_00 == id)
            break;
    }
    if (row == 0x26)
        return 0;

    GameLeafLookupEntry2EA* entry = &global_00335830[row];
    if (index < entry->count_02)
        return entry->halfwords_04[index];
    return 0xFFFF;
}
