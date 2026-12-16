#include "ee_integer_types.hpp"

extern "C" uint32_t* func_002DBD30(const void* object, uint32_t key)
{
    const uint8_t* bytes = static_cast<const uint8_t*>(object);
    uint32_t* node = *reinterpret_cast<uint32_t* const*>(bytes + 0x14);

    while (node != 0)
    {
        if (node[1] == key)
            return node;
        node = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(node[0]));
    }
    return 0;
}