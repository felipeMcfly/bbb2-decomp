#include "ee_integer_types.hpp"

extern "C" const uint8_t global_00207660[];
extern "C" uint32_t func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t,
                                    uint32_t, uint32_t);
extern "C" void func_001B31E0(uint32_t index, uint32_t descriptor);
extern "C" void func_00151770(uint32_t);
extern "C" uint32_t func_001B3E50(uint32_t);
extern "C" void func_001B0C70(uint32_t);

extern "C" void func_00207C70(void)
{
    const uint32_t record = func_0013F9F0(global_00207660, 0x78u, 3u, 0u, 0u, 0u);
    if (record != 0)
    {
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(record + 4u)) = 0;
        func_001B31E0(8u, 0u);
        func_00151770(2u);
        func_001B0C70(func_001B3E50(0u));
    }
}