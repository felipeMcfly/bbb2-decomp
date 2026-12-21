#include "game_leaf_wave_slice.hpp"

extern "C" {
void func_00123360(GameLeafVectorOwner315260* owner, uint16_t value);
}

extern "C" void func_00315260(GameLeafVectorOwner315260* owner,
                                const GameLeafLookupTable315260* table,
                                uint32_t entry_index, uint32_t item_index)
{
    const GameLeafLookupEntry315260* entry = 0;
    if (table != 0 && entry_index < table->entry_count) {
        const GameLeafLookupEntry315260* candidate = &table->entries[entry_index];
        if (item_index < candidate->item_count) {
            entry = candidate;
        }
    }

    if (entry != 0) {
        const uint8_t* data = reinterpret_cast<const uint8_t*>(table) + entry->data_offset;
        const uint8_t* item = data + item_index * 0x10;
        func_00123360(owner, *reinterpret_cast<const uint16_t*>(item + 0x0E));
        owner->vector_30[0] = *reinterpret_cast<const float*>(item + 0x00);
        owner->vector_30[1] = *reinterpret_cast<const float*>(item + 0x04);
        owner->vector_30[2] = *reinterpret_cast<const float*>(item + 0x08);
        owner->vector_30[3] = 1.0f;
    }
}
