#include "ee_vu0_types.hpp"

extern "C" uint16_t func_0024BED0(void);

extern "C" bool func_0023B7A0(int64_t param_1)
{
    const int64_t current = static_cast<int64_t>(func_0024BED0());
    return param_1 <= current;
}
