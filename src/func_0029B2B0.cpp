#include "ee_integer_types.hpp"

extern "C" void func_0029B2B0(uint8_t* object, uint32_t value_04, uint8_t value_1D)
{
    *reinterpret_cast<uint32_t*>(object + 0x04) = value_04;
    object[0x1D] = value_1D;
}
