#include "ee_integer_types.hpp"

extern "C" void func_00257D70(uint8_t* object, uint16_t first, uint16_t second)
{
    *reinterpret_cast<uint16_t*>(object + 0x50) = first;
    *reinterpret_cast<uint16_t*>(object + 0x52) = second;
}
