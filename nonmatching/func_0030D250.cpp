#include "ee_integer_types.hpp"

extern "C" void func_0013F5B0(uint32_t address, int32_t value);
extern "C" void func_0013F5A0(uint32_t address);

extern "C" int32_t func_0030D250(void)
{
    func_0013F5B0(0x0030D1B0u, 0x3FF);
    func_0013F5A0(0x0030D240u);
    return 1;
}