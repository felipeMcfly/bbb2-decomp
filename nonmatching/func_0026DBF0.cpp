#include "ee_integer_types.hpp"

extern "C" int32_t func_00122990(int16_t angle);

extern "C" float func_0026DBF0(float start, float end,
                                int32_t numerator, int32_t denominator)
{
    const int32_t scaled_angle =
        static_cast<int32_t>((static_cast<float>(numerator) /
                              static_cast<float>(denominator)) * 1024.0f);
    const int32_t angle = static_cast<int16_t>(scaled_angle);
    const int32_t value = func_00122990(static_cast<int16_t>(angle));
    const float fraction = static_cast<float>(value) / 4096.0f;
    return (end - start) * fraction + start;
}
