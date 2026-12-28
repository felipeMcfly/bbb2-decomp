#include "game_leaf_layouts_2a.hpp"
#ifdef _WIN64
#include "game_leaf_task_record.hpp"
#endif

extern "C" int64_t func_0025A470(GameLeafNode2CA700*);
#ifndef _WIN64
extern "C" GameLeafNode2CA700* global_003409C8;
#endif

extern "C" int32_t func_002CA700(void)
{
    int32_t count = 0;
#ifdef _WIN64
    for (auto* node = game_leaf_task_head(); node; node = node->next()) {
        if ((node->unknown_497 & 0x80u) != 0 ||
            (node->value_498 != 0 && func_0025A470(reinterpret_cast<GameLeafNode2CA700*>(node)) <= 0))
            ++count;
    }
#else
    GameLeafNode2CA700* node = global_003409C8;
    while (node != 0)
    {
        if ((node->flags_497 & 0x80) != 0 ||
            (node->value_498 != 0 && func_0025A470(node) <= 0))
            ++count;
        node = node->next_04;
    }
#endif
    return count;
}
