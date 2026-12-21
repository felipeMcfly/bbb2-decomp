#include "game_leaf_object_2c.hpp"

extern "C" GameLeafOwner2CC040* func_0024C610(void);
extern "C" void* func_002CB350(uint32_t key);

extern "C" GameLeafEntry2CC040* func_002CC360(uint32_t value)
{
    GameLeafOwner2CC040* const owner = func_0024C610();
    if (owner == 0)
        return 0;

    for (uint32_t i = 0; i < 4u; ++i) {
        GameLeafEntry2CC040* const entry = &owner->entries_158[i];
        if (entry->value_0A != 0u) {
            void* const record = func_002CB350(entry->key_04);
            if (record != 0 &&
                *reinterpret_cast<const uint16_t*>(
                    static_cast<const uint8_t*>(record) + 0x27Au) == 0x2024u &&
                entry->unknown_00 == value)
                return entry;
        }
    }
    return 0;
}