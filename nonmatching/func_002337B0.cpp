#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t,
                                 uint32_t, uint32_t);
extern "C" void func_001B31E0(uint32_t index, uint32_t descriptor);
extern "C" void* func_001B3E50(int32_t);
extern "C" void func_001B0C70(void*);
extern "C" const uint8_t global_00233160[];

extern "C" void func_002337B0(void)
{
    uint8_t* payload = static_cast<uint8_t*>(func_0013F9F0(
        BLEACH_EE_SYMBOL_ADDRESS(global_00233160, 0x00233160u), 0x1C, 3, 0, 0, 0));
    if (payload != 0) {
        *reinterpret_cast<uint32_t*>(payload + 8) = 0;
        func_001B31E0(0x0D, 0);
        func_001B0C70(func_001B3E50(0));
    }
}