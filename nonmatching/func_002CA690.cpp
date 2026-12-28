#include "game_leaf_task_record.hpp"

extern "C" int32_t func_002CA690(void)
{
    int32_t count = 0;
    for (GameLeafTaskRecord* task = game_leaf_task_head(); task != 0; task = task->next()) {
        if ((task->flags_492 & 0x08u) == 0 &&
            (task->flags_48F & 0x20u) == 0 && task->value_274 == 0xF001u) {
            ++count;
        }
    }
    return count;
}
