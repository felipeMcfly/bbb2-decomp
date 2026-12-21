#include "ee_integer_types.hpp"

extern "C" int32_t func_00122990(int16_t angle);

extern "C" float func_0026DB70(float start, float end, float angle)
{
    const int32_t scaled_angle = static_cast<int32_t>(angle * 1024.0f);
    const int32_t lookup_value = func_00122990(static_cast<int16_t>(scaled_angle));
    const float fraction = static_cast<float>(lookup_value) / 4096.0f;
    return (end - start) * fraction + start;
}