#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0030A720(uint32_t value);

extern "C" uint32_t func_00302D90(uint32_t unused, uint32_t value)
{
    if (value == 0) {
        return 0;
    }
    return func_0030A720(value);
}