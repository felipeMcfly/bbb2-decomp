#include "game_leaf_record_30c2.hpp"

extern "C" GameLeafRecord30C270* func_0030C270(
    GameLeafTable30C270* table, int32_t index)
{
    if (table == 0 || index >= table->count_00) {
        return 0;
    }
    return &table->records[index];
}
