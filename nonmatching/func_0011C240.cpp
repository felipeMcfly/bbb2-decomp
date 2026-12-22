#include "ee_integer_types.hpp"

extern "C" void* FUN_00118d28(uint64_t, uint32_t, uint32_t);

extern "C" int32_t FUN_0011c240(uint64_t context_value, uint32_t index)
{
    uint8_t* context = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(context_value)));
    uint32_t* heads = *reinterpret_cast<uint32_t**>(context + 0x4c);
    uint32_t* node;
    uint32_t capacity;

    if (heads == 0) {
        heads = static_cast<uint32_t*>(FUN_00118d28(context_value, 4, 0x10));
        *reinterpret_cast<uint32_t**>(context + 0x4c) = heads;
        if (heads == 0) {
            return 0;
        }
    }
    node = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(heads) + index * 4);
    if (*node == 0) {
        capacity = 1U << (index & 0x1f);
        node = static_cast<uint32_t*>(FUN_00118d28(context_value, 1,
                                                   capacity * 4 + 0x14));
        if (node == 0) {
            return 0;
        }
        node[1] = index;
        node[2] = capacity;
    } else {
        uint32_t* popped = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*node));
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(heads) + index * 4) =
            *popped;
        node = popped;
    }
    node[4] = 0;
    node[3] = 0;
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(node));
}
