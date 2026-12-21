#include "ee_leaf_types.hpp"

extern "C" float func_0030C1B0(uint16_t value);

extern "C" void func_00238470(uint32_t key, uint16_t value)
{
    ContextList* list = global_00340920;
    ContextListNode* node;
    if (list == 0) return;
    node = list->first;
    while (node != 0 && node->key != key) {
        node = node->next;
    }
    if (node != 0) {
        node->value_98 = func_0030C1B0(value);
    }
}
