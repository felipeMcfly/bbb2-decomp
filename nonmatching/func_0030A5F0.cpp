#include "ee_integer_types.hpp"
#include "game_leaf_layouts_wave.hpp"

extern "C" int32_t func_0030A5F0(const GameLeafOwner30A5F0* owner)
{
    const uint8_t* table_bytes = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(owner->table_00));
    const GameLeafTable30A5F0* table = reinterpret_cast<const GameLeafTable30A5F0*>(table_bytes);
    const uint8_t* index_base = table_bytes + table->offset_14 + owner->index_08 * 12;
    const GameLeafIndex30A5F0* index = reinterpret_cast<const GameLeafIndex30A5F0*>(index_base);
    uint32_t current;
    uint32_t total;
    uint32_t i;

    current = index->first_00;
    total = 0;
    i = 0;
    while (i < index->count_02)
    {
        const uint8_t* entries = table_bytes + table->offset_18;
        const GameLeafEntry30A5F0* entry = reinterpret_cast<const GameLeafEntry30A5F0*>(entries + current * 0x20);
        total += entry->value_02;
        current = entry->next_1C + index->first_00;
        i += 1;
    }
    return static_cast<int32_t>(total);
}
