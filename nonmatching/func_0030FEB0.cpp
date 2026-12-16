#include "ee_integer_types.hpp"

extern "C" uint32_t func_0030FEB0(const void* table, int32_t index)
{
    const uint8_t* bytes = reinterpret_cast<const uint8_t*>(table);
    const uint16_t count = *reinterpret_cast<const uint16_t*>(bytes + 2);
    if (index < static_cast<int32_t>(count))
    {
        const uint16_t packed = *reinterpret_cast<const uint16_t*>(bytes + 6 + static_cast<uint32_t>(index) * 4);
        return static_cast<uint32_t>(packed) >> 6;
    }
    return 0xFFFFFFFFu;
}
