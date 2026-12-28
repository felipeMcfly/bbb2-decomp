#include "game_leaf_layouts_2d.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_00132710();
extern "C" uint32_t func_00132670(uint32_t, uint32_t);
extern "C" void func_002DF020(uint32_t*);
extern "C" void func_002DBA30(GameLeafOwner2DEC60*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" GameLeafTableEntry2DEC60 global_00334440[];

extern "C" int32_t func_002DEC60(GameLeafOwner2DEC60* owner)
{
    int32_t selected = 0;
    if (owner->selector_72 < 3)
        selected = static_cast<int32_t>(global_00334440[owner->selector_72].value);

    if (selected != -1)
    {
        func_00132710();
        func_00132670(0x80, 0);
    }

    int16_t index = 0;
    uint32_t maximum = 0;
    for (ee_address_t current = owner->first_00; current;)
    {
        GameLeafNode2DEC60* const node = bleach::pc::ee_data_pointer<GameLeafNode2DEC60>(current);
        node->index_22 = index++;
        const uint32_t total = node->value_04 + node->value_08;
        if (maximum < total)
            maximum = total;
        current = node->next_00;
    }

    owner->maximum_10 = maximum;
    owner->value_08 = 0;
    owner->value_0C = 0;
    func_002DF020(&owner->value_20);
    func_002DBA30(owner);
    owner->value_08 = 0xFFFFFFFF;
    func_0013F5A0(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x002DEF80)));
    func_0013F590(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x002DEE20)));
    return 1;
}
