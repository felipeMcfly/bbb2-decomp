#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_002393C0(uint32_t value)
{
    uint32_t result = func_0013F9F0(0x00239250, 0x150C, 0x220, 0x203, 0x2000, 0);
    if (result != 0) {
        *reinterpret_cast<uint32_t*>(result) = value;
    }
}