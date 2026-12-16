#include "ee_integer_types.hpp"

extern "C" void func_002E8FD0(unsigned char* object, uint16_t new_value)
{
    *reinterpret_cast<uint16_t*>(object + 0x54) = new_value;
}
