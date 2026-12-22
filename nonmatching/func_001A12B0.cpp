#include "ee_integer_types.hpp"

extern "C" uint8_t func_001A12B0(void)
{
    return *reinterpret_cast<volatile uint8_t*>(
        static_cast<uintptr_t>(0x0038812Au));
}
