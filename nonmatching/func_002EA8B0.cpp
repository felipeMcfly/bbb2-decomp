#include "ee_integer_types.hpp"

extern "C" void* func_002EA8B0(const uint32_t* table, uint32_t index)
{
    if (index >= table[0]) {
        return 0;
    }

    const uint32_t offset = table[index * 2u + 1u];
    if (offset == 0) {
        return 0;
    }
    return reinterpret_cast<uint8_t*>(const_cast<uint32_t*>(table)) + offset;
}
