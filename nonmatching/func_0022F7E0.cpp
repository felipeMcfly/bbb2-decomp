#include "ee_integer_types.hpp"
extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0022F7E0(const uint32_t* source, uint32_t value_40, uint32_t value_44)
{
    uint32_t* destination = static_cast<uint32_t*>(func_0013F9F0(0x0022F690u, 0x50u, 0x220u, 0x204u, 0x1000u, 0u));
    if (destination == 0) return;
    for (int32_t i = 0; i < 8; ++i) {
        destination[i * 2] = source[i * 2];
        destination[i * 2 + 1] = source[i * 2 + 1];
    }
    destination[0x10] = value_40;
    destination[0x11] = value_44;
}
