#include "ee_integer_types.hpp"

extern "C" bool func_0030ACA0(void* record, uint8_t* red, uint8_t* green, uint8_t* blue)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(record);
    uint8_t* const output[3] = { red, green, blue };
    uint8_t* const color = (*reinterpret_cast<uint16_t*>(bytes + 0x14) & 1) != 0
        ? bytes + 0x18
        : 0;

    if (color != 0)
    {
        *output[0] = color[0];
        *output[1] = color[1];
        *output[2] = color[2];
        return 1;
    }

    *output[0] = 0x80;
    *output[1] = 0x80;
    *output[2] = 0x80;
    return 0;
}
