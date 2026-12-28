#include "ee_leaf_types.hpp"

#ifdef _WIN64
#include "game_leaf_task_record.hpp"

extern "C" uint32_t func_00245370();

extern "C" GameLeafTaskRecord* func_002CBC90(GameLeafTaskRecord* owner)
{
    auto* node = owner ? owner->next() : nullptr;
    if (!node || !func_00245370()) return node;

    while (node && (reinterpret_cast<const uint8_t*>(node)[0x48] & 0x20u) == 0) {
        node = node->next();
    }
    return node;
}
#else
struct GameLeafNode2CBC90
{
    uint8_t unknown_00_03[4];
    GameLeafNode2CBC90* next_04;
    uint8_t unknown_08_47[0x40];
    uint8_t flags_48;
};

struct GameLeafOwner2CBC90
{
    uint32_t unknown_00;
    GameLeafNode2CBC90* first_04;
};

extern "C" {
void* func_00245370();
GameLeafNode2CBC90* func_002CBC90(GameLeafOwner2CBC90*);
}

extern "C" GameLeafNode2CBC90* func_002CBC90(GameLeafOwner2CBC90* owner)
{
    if (owner == 0 || owner->first_04 == 0) {
        return 0;
    }

    GameLeafNode2CBC90* node = owner->first_04;
    if (func_00245370() == 0 || (node->flags_48 & 0x80u) != 0) {
        return node;
    }

    node = node->next_04;
    while (node != 0) {
        if ((node->flags_48 & 0x80u) != 0) {
            return node;
        }
        node = node->next_04;
    }
    return 0;
}
#endif
