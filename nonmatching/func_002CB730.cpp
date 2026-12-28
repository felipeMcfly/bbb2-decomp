#ifdef _WIN64
#include "pc_runtime_memory.hpp"
#else
#include "game_leaf_task_record.hpp"
#endif

struct GameLeafLinkNode2CB730
{
#ifdef _WIN64
    ee_address_t next_00;
    ee_address_t previous_04;
#else
    GameLeafLinkNode2CB730* next_00;
    GameLeafLinkNode2CB730* previous_04;
#endif
    uint32_t value_08;
    uint8_t unknown_0C_11[6];
    uint8_t value_12;
    uint8_t unknown_13_21[0x0F];
    int8_t index_22;
};

#ifdef _WIN64
static_assert(offsetof(GameLeafLinkNode2CB730, value_08) == 0x08);
static_assert(offsetof(GameLeafLinkNode2CB730, index_22) == 0x22);
#endif

struct GameLeafCallbackContext2CB730
{
    uint8_t unknown_00_DB[0xDC];
    int32_t count_DC;
    uint8_t unknown_E0_17F[0xA0];
};

#ifdef _WIN64
extern "C" uint32_t func_0024C610();
extern "C" ee_address_t volatile global_003409C8;
#else
extern "C" GameLeafCallbackContext2CB730* func_0024C610(
    GameLeafLinkNode2CB730* node, uint8_t value, void* object, uint32_t flags);
extern "C" GameLeafTaskRecord* volatile global_003409C8;
#endif
extern "C" volatile uint32_t global_003403C4;

extern "C" void func_002CB730(GameLeafLinkNode2CB730* node, uint8_t value,
                               void* object, uint32_t flags)
{
#ifdef _WIN64
    const auto address = func_0024C610();
    auto* context = address
        ? bleach::pc::ee_data_pointer<GameLeafCallbackContext2CB730>(address) : nullptr;
#else
    GameLeafCallbackContext2CB730* context =
        func_0024C610(node, value, object, flags);
#endif
    if (context == 0) {
        return;
    }
    uint32_t active = flags & 0xFF;
    node->value_12 = value;
    if (active == 0) {
        uint32_t next = global_003403C4 + 1;
        if (next != 0) {
            global_003403C4 = next;
        } else {
            global_003403C4 = 0x80000000u;
        }
        node->value_08 = global_003403C4;
    }
    if (object != 0) {
        ++context->count_DC;
        if (active == 0 && node->index_22 != -1) {
            uint8_t* bytes = reinterpret_cast<uint8_t*>(context);
            uint32_t* entry_key = reinterpret_cast<uint32_t*>(
                bytes + 4 + static_cast<uint32_t>(node->index_22) * 4);
            uint32_t* entry_value = reinterpret_cast<uint32_t*>(
                bytes + 0x14 + static_cast<uint32_t>(node->index_22) * 4);
            *entry_key = node->value_08;
            *entry_value = node->value_12;
        }
    }
    node->next_00 = 0;
#ifdef _WIN64
    const auto node_address = bleach::pc::ee_address(node);
    node->previous_04 = global_003409C8;
    global_003409C8 = node_address;
    if (node->previous_04 != 0) {
        auto* previous = bleach::pc::ee_data_pointer<GameLeafLinkNode2CB730>(node->previous_04);
        previous->next_00 = node_address;
    }
#else
    node->previous_04 = reinterpret_cast<GameLeafLinkNode2CB730*>(
        global_003409C8);
    global_003409C8 = reinterpret_cast<GameLeafTaskRecord*>(node);
    if (node->previous_04 != 0) {
        node->previous_04->next_00 = node;
    }
#endif
}
