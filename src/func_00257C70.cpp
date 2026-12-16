#include "ee_integer_types.hpp"

extern "C" void func_00257C70(uint8_t* object, uint16_t first, uint16_t second)
{
    *reinterpret_cast<uint16_t*>(object + 0x5C) = first;
    *reinterpret_cast<uint16_t*>(object + 0x5E) = second;
}
