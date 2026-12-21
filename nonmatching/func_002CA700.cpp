#include "game_leaf_layouts_2a.hpp"

extern "C" int64_t func_0025A470(GameLeafNode2CA700*);
extern "C" GameLeafNode2CA700* global_003409C8;

extern "C" int32_t func_002CA700(void)
{
    int32_t count = 0;
    GameLeafNode2CA700* node = global_003409C8;
    while (node != 0)
    {
        if ((node->flags_497 & 0x80) != 0 ||
            (node->value_498 != 0 && func_0025A470(node) <= 0))
            ++count;
        node = node->next_04;
    }
    return count;
}
