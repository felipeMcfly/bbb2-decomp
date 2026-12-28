#include "game_leaf_task_record.hpp"

extern "C" int32_t func_002CA640(uint8_t value)
{
    int32_t count = 0;
    for (GameLeafTaskRecord* node = game_leaf_task_head(); node != 0; node = node->next()) {
        if (node->id_012 == value && node->value_498 != 0) {
            ++count;
        }
    }
    return count;
}
