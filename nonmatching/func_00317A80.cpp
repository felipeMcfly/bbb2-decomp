#include "ee_integer_types.hpp"

extern "C" bool func_00317A80(const uint32_t* record)
{
    const uint8_t* bytes = reinterpret_cast<const uint8_t*>(record);
    uint32_t sum = 0;
    for (uint32_t offset = 4; offset < 0x18; ++offset)
    {
        sum += bytes[offset];
    }
    return (sum ^ record[0]) != 0;
}