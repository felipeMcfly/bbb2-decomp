#include "ee_leaf_types.hpp"
extern "C" void func_00238320(uint32_t key)
{
    ContextList* list = BLEACH_CONTEXT_LIST_00340920;
    ContextListNode* node = list != 0 ? list->first : 0;
    while (node != 0 && node->key != key) node = node->next;
    if (node != 0) node->flags_9F = static_cast<uint8_t>((node->flags_9F & 0xF7u) | 0x08u);
}
