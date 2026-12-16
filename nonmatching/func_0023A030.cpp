#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(void* storage, int, int, int, int, int);
extern "C" uint8_t global_00239F30[];

extern "C" void func_0023A030(uint32_t value)
{
    void* allocation = func_0013F9F0(global_00239F30, 0x6C, 3, 7, 0, 6);
    if (allocation != 0)
    {
        *reinterpret_cast<uint32_t*>(allocation) = value;
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(allocation) + 0x68) = 0;
    }
}
