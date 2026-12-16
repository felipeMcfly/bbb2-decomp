#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_00231ED0(uint32_t value)
{
    uint32_t result = func_0013F9F0(0x00231DF0, 0x90, 0x415, 0x304, 2, 6);
    if (result != 0) {
        *reinterpret_cast<uint32_t*>(result) = value;
    }
}