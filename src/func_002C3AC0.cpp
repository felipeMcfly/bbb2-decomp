#include "ee_integer_types.hpp"

extern "C" uint8_t* func_002C3AC0(uint8_t* base, uint32_t index)
{
    return base + (index & 0xFFu) * 0x180u + 0xDF4u;
}
