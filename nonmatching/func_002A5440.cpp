#include "ee_integer_types.hpp"
extern "C" void* func_0013F9F0(const void* data, uint32_t count, uint32_t flags,
                                uint32_t size, uint32_t option_1, uint32_t option_2);
extern "C" void func_002A5440(void)
{
    uint16_t* values = static_cast<uint16_t*>(
        func_0013F9F0(reinterpret_cast<const void*>(0x002A5490u), 4, 0, 0x1000, 0, 0));
    if (values != 0) {
        values[0] = 0;
        values[1] = 0;
    }
}
