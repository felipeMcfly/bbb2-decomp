#include "ee_integer_types.hpp"

extern "C" uint32_t func_00256D60(uint32_t value)
{
    const uint32_t low = value & 0xFFFFu;
    if (low == 0x0B00u)
        value = 0x2100u;
    else if (low == 0x0D00u)
        value = 0x1F00u;
    else if (low == 0x0A00u)
        value = 0x3100u;
    else if (low == 0x2A00u)
        value = 0x3200u;
    else if (low == 0x1400u)
        value = 0x3300u;
    return value;
}
