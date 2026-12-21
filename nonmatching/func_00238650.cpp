#include "ee_leaf_types.hpp"

extern "C" void func_00149D70(void* resource);

extern "C" void func_00238650(ContextListNode* node)
{
    if (global_00340920 != 0) {
        ContextListNode* const previous = reinterpret_cast<ContextListNode*>(
            static_cast<uintptr_t>(node->unknown_00_03));
        if (previous == 0)
            global_00340920->first = node->next;
        else
            previous->next = node->next;

        if (node->next != 0) {
            node->next->unknown_00_03 = static_cast<uint32_t>(
                reinterpret_cast<uintptr_t>(previous));
        }
    }

    func_00149D70(reinterpret_cast<uint8_t*>(node) + 0x10);
    if (node->type_0C == 6 || node->type_0C == 7)
        func_00149D70(reinterpret_cast<uint8_t*>(node) + 0x24);
}
