#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t);
extern "C" void func_001B31E0(uint32_t index, uint32_t descriptor);
extern "C" void* func_001B3E50(int32_t);
extern "C" void func_001B0C70(void*);

extern "C" void func_00226DB0(void)
{
    uint32_t* task = static_cast<uint32_t*>(
        func_0013F9F0(0x00226610u, 0xD0u, 3u, 0u, 0u, 0u));
    if (task != 0) {
        task[1] = 0;
        func_001B31E0(0xC, 0);
        func_001B0C70(func_001B3E50(0));
    }
}