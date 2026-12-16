#include "ee_integer_types.hpp"

extern "C" void* func_00313820(const void* table, int32_t index)
{
    const uint8_t* bytes = reinterpret_cast<const uint8_t*>(table);
    const int32_t count = *reinterpret_cast<const int32_t*>(bytes);
    if (index < count)
    {
        const int32_t offset = *reinterpret_cast<const int32_t*>(bytes + 4 + index * 4);
        return const_cast<uint8_t*>(bytes + offset + 4);
    }
    return 0;
}
