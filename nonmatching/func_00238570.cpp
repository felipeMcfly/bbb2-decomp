#include "ee_leaf_types.hpp"

extern "C" void func_00238570(uint32_t key, int16_t value)
{
    ContextList* const list = global_00340920;
    ContextListNode* node;

    if (list == 0) {
        node = 0;
    } else {
        node = list->first;
        while (node != 0 && node->key != key) {
            node = node->next;
        }
    }

    if (node != 0) {
        uint8_t* const bytes = reinterpret_cast<uint8_t*>(node);
        const uint32_t payload_address =
            *reinterpret_cast<const uint32_t*>(bytes + 0x18);
        const uint16_t previous = *reinterpret_cast<const uint16_t*>(
            static_cast<uintptr_t>(payload_address) + 4u);

        if (previous != static_cast<uint16_t>(value)) {
            node->flags_9F = static_cast<uint8_t>((node->flags_9F & 0xFEu) | 1u);
            *reinterpret_cast<int16_t*>(bytes + 0x9C) = value;
        }
    }
}
