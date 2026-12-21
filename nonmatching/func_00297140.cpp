#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(uint32_t address, uint32_t size, uint32_t file, uint32_t line, uint32_t alignment, uint32_t pool);

extern "C" void func_00297140(uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
    uint32_t* payload = static_cast<uint32_t*>(func_0013F9F0(0x00296F10u, 0x10u, 0x415u, 0x304u, 2u, 7u));
    if (payload != 0)
    {
        payload[0] = arg0;
        payload[1] = arg1;
        payload[2] = arg2;
    }
}
