#include "ee_vu0_types.hpp"

extern "C" uint32_t func_00137D70(void);
extern "C" int32_t func_0030A940(uint32_t address, int32_t first, int32_t second);

extern "C" void func_00302DC0(void)
{
    const uint32_t address = func_00137D70();
    func_0030A940(address, 0, 0x3F);
}