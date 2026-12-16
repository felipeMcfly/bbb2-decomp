#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0024BD80(void);

extern "C" bool func_0023B740(int64_t param_1)
{
    const int64_t current = static_cast<int64_t>(func_0024BD80());
    return param_1 <= current;
}
