#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(void* storage, int, int, int, int, int);
extern "C" uint8_t global_00232700[];

extern "C" void func_00232750(const uint8_t* object)
{
    void* allocation = func_0013F9F0(global_00232700, 4, 0x240, 0x30D, 2, 0);
    if (allocation != 0)
        *reinterpret_cast<uint32_t*>(allocation) =
            *reinterpret_cast<const uint32_t*>(object + 8);
}
