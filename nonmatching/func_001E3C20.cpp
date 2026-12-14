#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_001E3C20(uint32_t p0, uint32_t p1)
{
    uint32_t result = func_0013F9F0(0x001E3B10, 0x2F0, 0x240, 0x309, 2, 6);
    if (result != 0) {
        uint32_t* out = reinterpret_cast<uint32_t*>(result); out[0] = p0; out[1] = p1;
        *reinterpret_cast<uint32_t*>(result + 0x2EC) = *reinterpret_cast<uint16_t*>(p0 + 0x27A);
    }
}
