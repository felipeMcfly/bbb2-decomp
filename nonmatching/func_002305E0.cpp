#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(void* storage, int, int, int, int, int);
extern "C" uint8_t global_00230220[];

extern "C" void func_002305E0(uint32_t value)
{
    void* allocation = func_0013F9F0(global_00230220, 0xC, 3, 7, 0, 6);
    if (allocation != 0)
    {
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(allocation) + 4) = value;
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(allocation) + 8) = 0;
    }
}
