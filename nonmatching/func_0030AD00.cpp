#include "ee_integer_types.hpp"

extern "C" bool func_0030AD00(uint8_t* param_1, uint8_t param_2,
                               uint8_t param_3, uint8_t param_4,
                               uint8_t param_5)
{
    uint16_t flags = *reinterpret_cast<uint16_t*>(param_1 + 0x14);
    if ((flags & 1) == 0)
    {
        return false;
    }

    uint8_t* values = param_1 + 0x18;
    values[0] = param_2;
    values[1] = param_3;
    values[2] = param_4;
    values[3] = param_5;
    return true;
}
