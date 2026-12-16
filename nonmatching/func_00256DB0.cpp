#include "ee_integer_types.hpp"

extern "C" uint32_t func_00256DB0(uint32_t value)
{
    const uint32_t key = value & 0xFFFFu;
    if (key == 0x2100u) return 0x0B00u;
    if (key == 0x1F00u) return 0x0D00u;
    if (key == 0x3100u) return 0x0A00u;
    if (key == 0x3200u) return 0x2A00u;
    if (key == 0x3300u) return 0x1400u;
    return value;
}