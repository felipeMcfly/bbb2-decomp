#include "game_leaf_object_2c.hpp"

extern "C" GameLeafOwner2CC040* func_0024C610(void);

extern "C" uint8_t func_002CC040(uint32_t key)
{
    GameLeafOwner2CC040* owner = func_0024C610();
    if (owner == 0)
        return 0;

    for (int32_t i = 0; i < 4; ++i)
    {
        GameLeafEntry2CC040* entry = &owner->entries_158[i];
        if (entry->value_0A != 0 && entry->key_04 == key)
            return entry->value_0A;
    }
    return 0;
}
