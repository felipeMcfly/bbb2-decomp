#include "game_leaf_task_record.hpp"

extern "C" int32_t func_002CAFF0(uint16_t id)
{
    int32_t count = 0;
    GameLeafTaskRecord* node = game_leaf_task_head();
    while (node != 0) {
        if ((node->flags_492 & 0x08u) == 0 && node->id_012 == (uint8_t)id) {
            ++count;
        }
        node = node->next();
    }
    return count;
}
