#include "ee_runtime_memory_compat.hpp"

extern "C" void func_001259C0(uint32_t);
extern "C" void func_00126240(uint32_t, uint32_t);
extern "C" BLEACH_EE_GLOBAL(uint32_t, 003498A0);

extern "C" void func_00125B50(uint32_t value)
{
    if (value != 0)
    {
        func_001259C0(value);
        func_00126240(global_003498A0, value);
    }
}
