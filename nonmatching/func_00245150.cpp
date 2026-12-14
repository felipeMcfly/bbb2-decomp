#include "ee_leaf_types.hpp"

extern "C" void func_00245150(uint32_t first, uint32_t second)
{
    GameContextState* state = global_00340928;
    if (state == 0) return;
    volatile uint8_t* bytes = reinterpret_cast<volatile uint8_t*>(state);
    *reinterpret_cast<volatile uint32_t*>(bytes + 0x270) = first;
    *reinterpret_cast<volatile uint32_t*>(bytes + 0x274) = second;
    volatile uint8_t* flags = bytes + 0x278;
    *flags = static_cast<uint8_t>((*flags & 0xFD) | 2);
}
