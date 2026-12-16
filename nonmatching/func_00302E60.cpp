#include "ee_integer_types.hpp"

extern "C" int32_t func_00302E60(int32_t value)
{
    if (value == 0x1F00)
        return 0x0D00;
    if (value == 0x3300)
        return 0x1400;
    if (value == 0x3200)
        return 0x2A00;
    if (value == 0x3100)
        return 0x0A00;
    if (value == 0x2100)
        return 0x0B00;
    return value;
}