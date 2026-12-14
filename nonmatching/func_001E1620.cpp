#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_001E1620(uint32_t p0, uint32_t p1)
{
    uint32_t result = func_0013F9F0(0x001E12B0, 0x2C, 10, 0x203, 0x80000, 0);
    if (result != 0) { uint32_t* out = reinterpret_cast<uint32_t*>(result); out[0] = p0; out[1] = p1; }
}
