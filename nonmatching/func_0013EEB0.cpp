#include "ee_integer_types.hpp"

extern "C" void func_0013EEB0(uint32_t value)
{
    const uint32_t state_address = *reinterpret_cast<volatile uint32_t*>(
        static_cast<uintptr_t>(0x00340824u));
    *reinterpret_cast<volatile uint32_t*>(
        static_cast<uintptr_t>(state_address + 8u)) = value;
}
