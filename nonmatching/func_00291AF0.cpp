#include "ee_vu0_types.hpp"

extern "C" uint32_t func_00132450(uint32_t, uint32_t);
extern "C" volatile uint32_t global_003409A4;

extern "C" int32_t func_00291AF0(uint32_t first, uint32_t second)
{
    if (global_003409A4 == 0)
        return static_cast<int32_t>(func_00132450(first, second));
    return 0;
}
