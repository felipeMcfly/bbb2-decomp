#include "ee_vu0_types.hpp"

extern "C" void* func_00137D70(uint32_t address);
extern "C" void func_001397F0(void*, uint32_t);

extern "C" void func_0027D5E0(uint16_t value)
{
    func_001397F0(func_00137D70(0x40018u), value);
}
