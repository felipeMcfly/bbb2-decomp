#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_001E4950(uint32_t p0)
{
    uint32_t result = func_0013F9F0(0x001E4900, 8, 0x415, 0x304, 2, 0);
    if (result != 0) *reinterpret_cast<uint32_t*>(result) = p0;
}
