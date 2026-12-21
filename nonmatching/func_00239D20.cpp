#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(uint32_t address, uint32_t size,
                                uint32_t alignment, uint32_t type,
                                uint32_t heap, uint32_t clear);

extern "C" void func_00239D20(const uint32_t* source)
{
    uint32_t* destination = static_cast<uint32_t*>(
        func_0013F9F0(0x00239C40u, 0x1D0u, 0x220u, 0x203u, 0x4000u, 0u));
    if (destination != 0) {
        for (int32_t pair = 0; pair < 8; ++pair) {
            destination[0] = source[0];
            destination[1] = source[1];
            source += 2;
            destination += 2;
        }
    }
}