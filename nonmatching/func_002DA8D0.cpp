#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_layouts_2d.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_00125CB0(uint32_t size);
#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, int32_t value, uint32_t size);
#endif

extern "C" GameRecordDA990Node* func_002DA8D0(
    GameRecordDA990Owner* owner,
    ee_address_t* link,
    uint32_t value,
    uint32_t payload_size)
{
    if (payload_size == 0)
    {
        return 0;
    }

    GameRecordDA990Node* const node = static_cast<GameRecordDA990Node*>(
        func_00125CB0(payload_size + 0x10u));
    if (node == 0)
    {
        return 0;
    }

    func_0011C0B0(node, 0, payload_size + 0x10u);
    node->key_04 = static_cast<int32_t>(value);
    if (link != 0)
    {
        node->next = *link;
        *link = bleach::pc::ee_address(node);
    }
    else
    {
        node->next = owner->first_14;
        owner->first_14 = bleach::pc::ee_address(node);
    }
    ++owner->count_18;
    return node;
}
