#include "ee_integer_types.hpp"

extern "C" void func_002E71E0(uint8_t* object, uint32_t value)
{
    *reinterpret_cast<uint32_t*>(object + 0x30) = value;
}
