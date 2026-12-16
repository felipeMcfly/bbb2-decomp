#include "ee_integer_types.hpp"

extern "C" void func_002D0BA0(uint8_t* object)
{
    object[0x21] = static_cast<uint8_t>((object[0x21] & 0xFEu) | 0x01u);
}
