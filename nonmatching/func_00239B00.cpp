#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t,
                                 uint32_t, uint32_t);
extern "C" const uint8_t global_00239890[];

extern "C" void func_00239B00(void* owner)
{
    int16_t resource = *reinterpret_cast<int16_t*>(static_cast<uint8_t*>(owner) + 0x14);
    if (resource != -1) {
        uint8_t* object = static_cast<uint8_t*>(func_0013F9F0(
            BLEACH_EE_SYMBOL_ADDRESS(global_00239890, 0x00239890u), 0x160, 0x220, 0x203,
            0x2000, 6));
        if (object != 0)
            *reinterpret_cast<void**>(object + 0x40) = owner;
    }
}