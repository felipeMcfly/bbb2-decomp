#include "ee_integer_types.hpp"

extern "C" int32_t func_00249F60(int32_t);
extern "C" int32_t func_00249F40(int32_t);

extern "C" int32_t func_0023BC80(int32_t limit)
{
    const int32_t numerator = func_00249F60(0);
    const int32_t denominator = func_00249F40(0);
    const int32_t scaled = (numerator * 0x6400) / denominator;
    return limit <= (scaled >> 8);
}