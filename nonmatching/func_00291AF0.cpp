#include "ee_vu0_types.hpp"

extern "C" uint64_t func_00132450(void);
extern "C" volatile uint32_t global_003409A4;

extern "C" uint64_t func_00291AF0(void)
{
    if (global_003409A4 == 0)
        return func_00132450();
    return 0;
}
