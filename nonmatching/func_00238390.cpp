#include "ee_leaf_types.hpp"

extern "C" void func_00238390(uint32_t key)
{
    ContextList* list = global_00340920;
    ContextListNode* node;
    if (list == 0) return;
    node = list->first;
    while (node != 0 && node->key != key) {
        node = node->next;
    }
    if (node != 0) {
        node->flags_9F = static_cast<uint8_t>(node->flags_9F & 0xFDu);
    }
}
