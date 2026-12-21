#include "ee_integer_types.hpp"

extern "C" int32_t func_0024C210();

extern "C" bool func_0023BDD0(int32_t value)
{
    const int32_t current = func_0024C210();
    return (current / 30) <= (value / 30);
}