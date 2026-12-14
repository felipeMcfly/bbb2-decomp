#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_001E6130(uint32_t p0, uint32_t p1)
{
    uint32_t result = func_0013F9F0(0x001E6050, 0xA0, 0x410, 0x302, 2, 6);
    if (result != 0) {
        uint32_t* out = reinterpret_cast<uint32_t*>(result); out[0] = p0; out[1] = p1;
        *reinterpret_cast<uint32_t*>(out[1]) = 0;
        out[0x90 / 4] = *reinterpret_cast<uint16_t*>(out[0] + 0x27A);
    }
}
