#include "ee_integer_types.hpp"

struct GameLeafUvRecord30AB40
{
    uint8_t unknown_00_13[0x14];
    uint16_t flags_14;
    uint8_t unknown_16_17[2];
    float values_18[4];
};

extern "C" bool func_0030AB40(const GameLeafUvRecord30AB40* record,
                               float* first, float* second)
{
    const float* values = 0;
    if ((record->flags_14 & 4u) != 0u)
    {
        uint32_t offset = 0x18u;
        if ((record->flags_14 & 1u) != 0u)
            offset += 4u;
        if ((record->flags_14 & 2u) != 0u)
            offset += 8u;
        values = reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(record) + offset);
    }
    if (values != 0)
    {
        *first = values[0];
        *second = values[1];
        return true;
    }
    *first = 1.0f;
    *second = 1.0f;
    return false;
}