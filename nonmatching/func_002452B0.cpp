#include "ee_leaf_types.hpp"

extern "C" void func_002452B0(void)
{
    GameContextState* state = global_00340928;
    if (state == 0) return;
    volatile uint8_t* flags = reinterpret_cast<volatile uint8_t*>(state) + 0x130;
    *flags = static_cast<uint8_t>((*flags & 0xEF) | 0x10);
}
