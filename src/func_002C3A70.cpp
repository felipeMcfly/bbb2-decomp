#include "ee_integer_types.hpp"

extern "C" void func_002C3A70(uint8_t* object)
{
    object[0] = 1;
    *reinterpret_cast<uint16_t*>(object + 2) = 0;
}
