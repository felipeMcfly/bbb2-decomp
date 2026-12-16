#include "ee_integer_types.hpp"

extern "C" void func_002C3A60(uint8_t* object)
{
    object[0x00] = 0;
    *reinterpret_cast<uint16_t*>(object + 0x02) = 0;
}
