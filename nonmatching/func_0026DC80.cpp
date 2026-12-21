#include "ee_integer_types.hpp"

extern "C" int32_t func_00122990(int16_t value);

extern "C" int32_t func_0026DC80(int32_t start, int32_t end,
                                 int32_t numerator, int32_t denominator)
{
    int32_t scale = func_00122990(
        static_cast<int16_t>(((numerator << 12) / denominator) >> 2));
    int32_t delta = (end - start) * scale;

    if (delta < 0)
        delta += 0xFFF;

    return start + (delta >> 12);
}