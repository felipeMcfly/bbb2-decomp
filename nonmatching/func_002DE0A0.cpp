#include "ee_integer_types.hpp"

extern "C" void func_002DE0A0(uint32_t value)
{
    if (value < 4u) {
        (*reinterpret_cast<volatile uint32_t*>(0x00333A4Cu)) = value;
    }
}
