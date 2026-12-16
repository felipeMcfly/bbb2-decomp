#include "ee_integer_types.hpp"

extern "C" void func_002FA490(uint8_t* object)
{
    object[0x188] = static_cast<uint8_t>((object[0x188] & 0xFEu) | 0x01u);
}
