#include "ee_integer_types.hpp"

extern "C" void func_00259C50(uint8_t* object)
{
    object[0x4BE] = static_cast<uint8_t>((object[0x4BE] & 0xF7u) | 0x08u);
}
