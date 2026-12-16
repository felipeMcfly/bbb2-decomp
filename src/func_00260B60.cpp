#include "ee_integer_types.hpp"

extern "C" void func_00260B60(uint8_t* object, uint16_t value)
{
    *reinterpret_cast<uint16_t*>(object + 0xA74) = value;
}
