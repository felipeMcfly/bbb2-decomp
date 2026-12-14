#include "ee_leaf_types.hpp"
extern "C" bool func_00238600(uint32_t key)
{
    ContextList* list = BLEACH_CONTEXT_LIST_00340920;
    ContextListNode* node = list != 0 ? list->first : 0;
    while (node != 0 && node->key != key) node = node->next;
    return node != 0;
}
