#include "ee_integer_types.hpp"
#include "game_leaf_object_2c.hpp"

extern "C" void* func_0024C610(void);
extern "C" void* func_002CB350(uint32_t resource);

extern "C" void* func_002CBFB0(int32_t key)
{
    GameLeafOwner2CC040* const owner = static_cast<GameLeafOwner2CC040*>(func_0024C610());
    if (owner == 0)
        return 0;

    for (int32_t i = 0; i < 4; ++i) {
        GameLeafEntry2CC040* const entry = &owner->entries_158[i];
        if (entry->value_0A != 0 && static_cast<int32_t>(entry->key_04) == key)
            return func_002CB350(entry->unknown_00);
    }
    return 0;
}
