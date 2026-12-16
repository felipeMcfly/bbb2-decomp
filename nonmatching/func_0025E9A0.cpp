#include "ee_integer_types.hpp"

extern "C" void func_0025E9A0(uint8_t* object, uint8_t value)
{
    object[0x8EC] = static_cast<uint8_t>((object[0x8EC] & 0xEFu) | 0x10u);
    object[0x8F0] = value;
}
