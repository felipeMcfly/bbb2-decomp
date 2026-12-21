#include "ee_integer_types.hpp"

extern "C" void* func_0024C450(void);

extern "C" uint32_t func_0025ACB0(const uint8_t* object)
{
    if (( *reinterpret_cast<const uint16_t*>(object + 0x4C) & 0x04u) != 0)
    {
        return 1;
    }
    if ((*reinterpret_cast<const uint16_t*>(object + 0x244) & 0x80u) != 0)
    {
        return 1;
    }
    if ((object[0x492] & 0x80u) != 0)
    {
        return 1;
    }
    if (func_0024C450() != 0 && object[0x12] == 0)
    {
        return 1;
    }
    return 0;
}
