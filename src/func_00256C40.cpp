#include "ee_integer_types.hpp"

extern "C" int16_t func_00256C40(const uint8_t* object)
{
    return *reinterpret_cast<const int16_t*>(object + 0x282);
}
