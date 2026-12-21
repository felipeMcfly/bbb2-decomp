#include "ee_integer_types.hpp"

extern "C" uint32_t func_0024C210(void);

extern "C" bool func_0023BD60(int32_t value)
{
    const int32_t current = static_cast<int32_t>(func_0024C210());
    return value / 30 <= current / 30;
}
