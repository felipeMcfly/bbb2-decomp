#include "ee_integer_types.hpp"

extern "C" void func_00259620(uint8_t* object)
{
    object[0x855] = static_cast<uint8_t>((object[0x855] & 0xFEu) | 0x01u);
}
