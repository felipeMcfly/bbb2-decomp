#include "game_leaf_layouts_2a.hpp"

extern "C" uint32_t func_002A0370(const GameLeafLookupTable2A0370* table,
                                  uint32_t key)
{
    uint32_t index = 0;
    while (index < table->count_00) {
        if (table->entries_04[index].key_00 == key)
            return table->entries_04[index].value_04;
        ++index;
    }
    return 0xFFFFFFFFu;
}
