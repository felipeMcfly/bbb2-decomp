#include "ee_integer_types.hpp"

#include <math.h>

extern "C" float func_00122EB8(float angle)
{
    const float two_pi = 6.2831853071795864769f;

    if (angle > two_pi || angle < 0.0f)
    {
        const float turns = angle / two_pi;
        const int32_t fraction = static_cast<int32_t>(turns * 1048576.0f) & 0xFFFFF;
        angle = static_cast<float>(fraction) * (1.0f / 1048576.0f) * two_pi;
    }

    if (angle >= 3.1415926535897932385f)
    {
        angle -= two_pi;
    }

    if (angle < 0.0f)
    {
        angle = 1.5707963267948966192f + angle;
    }
    else
    {
        angle = 1.5707963267948966192f - angle;
    }

    return static_cast<float>(sin(static_cast<double>(angle)));
}
