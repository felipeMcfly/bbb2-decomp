#include "ee_leaf_types.hpp"

extern "C" void func_002450A0(void)
{
    GameContextState* state = global_00340928;
    if (state == 0 || *reinterpret_cast<volatile uint32_t*>(state) != 1) return;
    volatile uint8_t* flags = reinterpret_cast<volatile uint8_t*>(state) + 0x131;
    *flags = static_cast<uint8_t>((*flags & 0xDF) | 0x20);
}
