#include "ee_integer_types.hpp"

extern "C" uint32_t func_00125870(void);

extern "C" void func_001A1270(void)
{
    *reinterpret_cast<volatile uint32_t*>(
        static_cast<uintptr_t>(0x00340880u)) = func_00125870();
}
