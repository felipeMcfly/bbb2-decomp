#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_002324A0(uint32_t value)
{
    uint32_t result = func_0013F9F0(0x00232450, 4, 0x240, 0x309, 2, 6);
    if (result != 0) {
        *reinterpret_cast<uint32_t*>(result) = value;
    }
}