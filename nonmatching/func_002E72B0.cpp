#include "ee_integer_types.hpp"

extern "C" void func_002E72B0(uint8_t* object)
{
    object[0x4C] = static_cast<uint8_t>((object[0x4C] & 0xFEu) | 0x01u);
}
