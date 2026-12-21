#include "game_leaf_task_record.hpp"

struct GameLeafLinkNode2CB730
{
    GameLeafLinkNode2CB730* next_00;
    GameLeafLinkNode2CB730* previous_04;
    uint32_t value_08;
    uint8_t unknown_0C_11[6];
    uint8_t value_12;
    uint8_t unknown_13_21[0x0F];
    int8_t index_22;
};

struct GameLeafCallbackContext2CB730
{
    uint8_t unknown_00_DB[0xDC];
    int32_t count_DC;
    uint8_t unknown_E0_17F[0xA0];
};

extern "C" GameLeafCallbackContext2CB730* func_0024C610(
    GameLeafLinkNode2CB730* node, uint8_t value, void* object, uint32_t flags);
extern "C" volatile uint32_t global_003403C4;
extern "C" GameLeafTaskRecord* volatile global_003409C8;

extern "C" void func_002CB730(GameLeafLinkNode2CB730* node, uint8_t value,
                               void* object, uint32_t flags)
{
    GameLeafCallbackContext2CB730* context =
        func_0024C610(node, value, object, flags);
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
    node->previous_04 = reinterpret_cast<GameLeafLinkNode2CB730*>(
        global_003409C8);
    global_003409C8 = reinterpret_cast<GameLeafTaskRecord*>(node);
    if (node->previous_04 != 0) {
        node->previous_04->next_00 = node;
    }
}
