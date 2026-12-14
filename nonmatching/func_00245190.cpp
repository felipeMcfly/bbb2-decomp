#include "ee_leaf_types.hpp"

extern "C" void func_00245190(uint32_t value)
{
    GameContextState* state = global_00340928;
    if (state == 0) return;
    volatile uint8_t* bytes = reinterpret_cast<volatile uint8_t*>(state);
    *reinterpret_cast<volatile uint32_t*>(bytes + 0x26C) = value;
    volatile uint8_t* flags = bytes + 0x278;
    *flags = static_cast<uint8_t>((*flags & 0xFE) | 1);
}
