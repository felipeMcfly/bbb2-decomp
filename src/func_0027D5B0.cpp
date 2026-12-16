#include "ee_vu0_types.hpp"

extern "C" void* func_00137D70(uint32_t);
extern "C" void func_001397F0(void*, uint32_t);

extern "C" void func_0027D5B0(void)
{
    void* const resource = func_00137D70(0x00040018u);
    func_001397F0(resource, 1u);
}
