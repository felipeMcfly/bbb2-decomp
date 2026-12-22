#include "ee_integer_types.hpp"

extern "C" void func_0013F530(void)
{
    const ee_address_t context = *reinterpret_cast<volatile ee_address_t*>(0x00340828u);
    const ee_address_t task = *reinterpret_cast<volatile ee_address_t*>(
        static_cast<uintptr_t>(context + 0x0Cu));
    volatile uint8_t* const state = reinterpret_cast<volatile uint8_t*>(
        static_cast<uintptr_t>(task + 0x1Cu));

    if (*state < 2u)
        *state = 2u;
}
