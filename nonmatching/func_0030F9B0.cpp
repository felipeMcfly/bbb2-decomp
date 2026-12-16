#include "ee_integer_types.hpp"

extern "C" void* func_0030F9B0(const void* table, int32_t index)
{
    const uint8_t* bytes = reinterpret_cast<const uint8_t*>(table);
    const uint16_t count = *reinterpret_cast<const uint16_t*>(bytes);
    if (index < static_cast<int32_t>(count))
    {
        const int32_t offset = *reinterpret_cast<const int32_t*>(bytes + 4 + index * 4);
        if (offset != 0)
        {
            return const_cast<uint8_t*>(bytes + offset);
        }
    }
    return 0;
}
