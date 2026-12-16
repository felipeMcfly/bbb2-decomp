#include "ee_integer_types.hpp"

extern "C" void func_002E6E80(uint8_t* object, uint8_t value)
{
    const uint8_t old_value = object[0x2C];
    object[0x2C] = static_cast<uint8_t>((old_value & 0xFDu) | ((value & 1u) << 1));
}
