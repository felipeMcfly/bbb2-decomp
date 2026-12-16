#include "ee_integer_types.hpp"

extern "C" bool func_0030AAF0(float value_x, float value_y, uint8_t* record)
{
    const uint16_t flags = *reinterpret_cast<const uint16_t*>(record + 0x14);
    if ((flags & 4u) == 0)
    {
        return false;
    }

    uint32_t offset = 0x18;
    if ((flags & 1u) != 0)
    {
        offset += 4;
    }
    if ((flags & 2u) != 0)
    {
        offset += 8;
    }

    uint8_t* destination = record + offset;
    *reinterpret_cast<float*>(destination) = value_x;
    *reinterpret_cast<float*>(destination + 4) = value_y;
    return true;
}
