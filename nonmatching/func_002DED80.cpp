#include "ee_leaf_types.hpp"
#include "pc_runtime_memory.hpp"

struct GameLeafOwner2DED80
{
    ee_address_t first;
};

struct GameLeafNode2DED80
{
    ee_address_t next;
    uint32_t key;
};

extern "C" {
ee_address_t func_002DB7A0(const uint32_t*);
void func_002DB020(GameLeafOwner2DED80*, uint32_t, GameLeafNode2DED80*);
void func_002DAAA0(GameLeafOwner2DED80*);
void func_002DBBD0(void*);
extern volatile uint8_t global_003409FC;
}

extern "C" void func_002DED80(GameLeafOwner2DED80* owner)
{
    for (ee_address_t current = func_002DB7A0(0); current;) {
        GameLeafNode2DED80* const node = bleach::pc::ee_data_pointer<GameLeafNode2DED80>(current);
        func_002DB020(owner, node->key, node);
        current = func_002DB7A0(&node->next);
    }

    for (ee_address_t item = owner->first; item;) {
        const ee_address_t next = *bleach::pc::ee_data_pointer<ee_address_t>(item);
        func_002DAAA0(owner);
        item = next;
    }
    func_002DBBD0(0);
    global_003409FC = 0;
}
