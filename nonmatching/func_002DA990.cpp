#include "game_leaf_layouts_2d.hpp"

extern "C" GameRecordDA990Node* func_002DA990(GameRecordDA990Owner* owner, int32_t key)
{
    GameRecordDA990Node* previous = 0;
    GameRecordDA990Node* node = owner->first_14;
    while (node != 0 && node->key_04 <= key)
    {
        previous = node;
        node = node->next;
    }
    return previous;
}
