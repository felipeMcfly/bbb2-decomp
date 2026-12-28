#include "game_leaf_layouts_2d.hpp"
#include "pc_runtime_memory.hpp"

extern "C" GameRecordDA990Node* func_002DA990(GameRecordDA990Owner* owner, int32_t key)
{
    GameRecordDA990Node* previous = 0;
    for (ee_address_t current = owner->first_14; current;)
    {
        GameRecordDA990Node* const node = bleach::pc::ee_data_pointer<GameRecordDA990Node>(current);
        if (node->key_04 > key) break;
        previous = node;
        current = node->next;
    }
    return previous;
}
