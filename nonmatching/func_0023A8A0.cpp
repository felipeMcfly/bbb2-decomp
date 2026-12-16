#include "ee_integer_types.hpp"

extern "C" int32_t func_0023A7A0(void);
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_0023A8A0(void)
{
    void* task = func_0013F9F0(reinterpret_cast<const void*>(&func_0023A7A0), 0x68, 3, 7, 0, 6);
    if (task != 0) {
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(task) + 0x64) = 0;
    }
}
