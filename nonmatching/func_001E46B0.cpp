#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_001E46B0(uint32_t p0, uint32_t p1, uint32_t p2)
{
    uint32_t result = func_0013F9F0(0x001E4560, 0x270, 0x240, 0x309, 2, 6);
    if (result != 0) {
        uint32_t* out = reinterpret_cast<uint32_t*>(result); out[0] = p0; out[1] = p1; out[2] = p2;
        *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(result + 8)) = 0;
        uint32_t nested = *reinterpret_cast<uint32_t*>(result);
        *reinterpret_cast<uint32_t*>(result + 0x260) = *reinterpret_cast<uint16_t*>(*reinterpret_cast<uint32_t*>(nested + 0x294) + 4);
    }
}
