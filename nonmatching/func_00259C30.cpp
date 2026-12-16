#include "ee_integer_types.hpp"

extern "C" void func_00259C30(uint8_t* object)
{
    object[0x4BD] = static_cast<uint8_t>((object[0x4BD] & 0xDFu) | 0x20u);
}
