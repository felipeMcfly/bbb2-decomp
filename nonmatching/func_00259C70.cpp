#include "ee_integer_types.hpp"

extern "C" void func_00259C70(uint8_t* object)
{
    object[0x4BD] = static_cast<uint8_t>((object[0x4BD] & 0xEFu) | 0x10u);
}
