#include "ee_integer_types.hpp"
#include "ee_leaf_types.hpp"

extern "C" void* func_00149BF0(void* item);

extern "C" void* func_002382B0(uint32_t key)
{
    ContextList* const list = global_00340920;
    ContextListNode* node = list != 0 ? list->first : 0;
    while (node != 0 && node->key != key)
        node = node->next;
    if (node == 0)
        return 0;
    return func_00149BF0(reinterpret_cast<uint8_t*>(node) + 0x10);
}
