#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t* func_002DBD30(const void* object, uint32_t key)
{
    if (!object) return 0;
    const uint8_t* bytes = static_cast<const uint8_t*>(object);
    ee_address_t current = *reinterpret_cast<const ee_address_t*>(bytes + 0x14);

    while (current)
    {
        uint32_t* const node = bleach::pc::ee_data_pointer<uint32_t>(current);
        if (node[1] == key)
            return node;
        current = node[0];
    }
    return 0;
}
