#include "ee_integer_types.hpp"

extern "C" uint32_t func_00259700(const uint8_t* object)
{
    return static_cast<uint32_t>((object[0x4BD] & 0x40u) >> 6);
}
