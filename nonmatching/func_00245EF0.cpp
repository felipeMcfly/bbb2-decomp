#include "ee_leaf_types.hpp"
extern "C" {
void func_00245EF0(uint16_t value, uint32_t word, uint8_t byte)
{
    GameContextState* state = global_00340928;
    if (state == 0) return;
    volatile uint8_t* raw = reinterpret_cast<volatile uint8_t*>(state);
    uint8_t flags = raw[0x12C];
    flags = static_cast<uint8_t>((flags & 0xDF) | 0x20);
    raw[0x12C] = flags;
    flags = static_cast<uint8_t>(raw[0x12C] & 0xBF);
    raw[0x12C] = flags;
    *reinterpret_cast<volatile uint16_t*>(raw + 0x1F8) = value;
    *reinterpret_cast<volatile uint32_t*>(raw + 0x1FC) = word;
    raw[0x200] = byte;
}
}
