#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_001E0A00(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4)
{
    uint32_t result = func_0013F9F0(0x001E0990, 0x18, 0x230, 0x30D, 2, 0);
    if (result != 0) {
        uint32_t* out = reinterpret_cast<uint32_t*>(result);
        out[0] = p0; out[1] = p1; out[2] = p2; out[3] = p3; out[4] = p4;
    }
}
