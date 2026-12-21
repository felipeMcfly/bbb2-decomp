#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(void*, int32_t, int32_t, uint32_t, int32_t, int32_t);

extern "C" void func_0022A510(uint32_t first, uint32_t second)
{
    uint8_t* const record = reinterpret_cast<uint8_t*>(
        func_0013F9F0(reinterpret_cast<void*>(0x00229BA0u), 0xA8, 3, 0, 0, 6));
    if (record != 0)
    {
        *reinterpret_cast<uint32_t*>(record + 4) = first;
        *reinterpret_cast<uint32_t*>(record + 8) = second;
        *reinterpret_cast<uint32_t*>(record + 0x80) = 0;
    }
}
