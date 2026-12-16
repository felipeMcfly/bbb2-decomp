#include "ee_vu0_types.hpp"

extern "C" uint16_t func_002A5400(const void* table, int16_t index)
{
    if (index < 0 || table == 0)
        return 0xFF00u;

    const uint8_t* const bytes = static_cast<const uint8_t*>(table);
    const uint32_t count = *reinterpret_cast<const uint32_t*>(bytes);
    if (static_cast<uint32_t>(index) >= count)
        return 0xFF00u;

    const uint16_t* const entry = reinterpret_cast<const uint16_t*>(
        bytes + 4u + static_cast<uint32_t>(index) * 0x20u);
    return entry[14];
}
