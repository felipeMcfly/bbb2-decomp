#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_001E5E40(uint32_t p0, uint32_t p1)
{
    uint32_t result = func_0013F9F0(0x001E5D20, 0x1A0, 0x1F0, 0x302, 2, 6);
    if (result != 0) {
        uint32_t* out = reinterpret_cast<uint32_t*>(result); out[0] = p0; out[1] = p1;
        out[7] = 0xFFFFFFFFu;
    }
}
