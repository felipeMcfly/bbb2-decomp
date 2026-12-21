#include "ee_leaf_types.hpp"

struct GameLeafOwner2DED80
{
    uint32_t* first;
};

struct GameLeafNode2DED80
{
    GameLeafNode2DED80* next;
    uint32_t key;
};

extern "C" {
GameLeafNode2DED80* func_002DB7A0(GameLeafNode2DED80*);
void func_002DB020(GameLeafOwner2DED80*, uint32_t, GameLeafNode2DED80*);
void func_002DAAA0(GameLeafOwner2DED80*);
void func_002DBBD0(uint32_t);
extern volatile uint8_t global_003409FC;
}

extern "C" void func_002DED80(GameLeafOwner2DED80* owner)
{
    GameLeafNode2DED80* node = func_002DB7A0(0);
    while (node != 0) {
        func_002DB020(owner, node->key, node);
        node = func_002DB7A0(node);
    }

    uint32_t* item = owner->first;
    while (item != 0) {
        uint32_t* next = reinterpret_cast<uint32_t*>(*item);
        func_002DAAA0(owner);
        item = next;
    }
    func_002DBBD0(0);
    global_003409FC = 0;
}
