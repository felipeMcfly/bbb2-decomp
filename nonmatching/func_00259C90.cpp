#include "ee_integer_types.hpp"

extern "C" void func_00259C90(uint8_t* object)
{
    object[0x4B9] = static_cast<uint8_t>((object[0x4B9] & 0xBFu) | 0x40u);
}
