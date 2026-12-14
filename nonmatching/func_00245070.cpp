#include "ee_leaf_types.hpp"

extern "C" void func_00245070(void)
{
    GameContextState* state = global_00340928;
    if (state == 0) return;
    volatile uint8_t* flags = reinterpret_cast<volatile uint8_t*>(state) + 0x133;
    *flags = static_cast<uint8_t>((*flags & 0xFE) | 1);
}
