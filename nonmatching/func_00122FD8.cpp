#include "ee_integer_types.hpp"

#include <math.h>

extern "C" float func_00122FD8(float angle)
{
    const float two_pi = 6.2831853071795864769f;
    const float half_pi = 1.5707963267948966192f;
    const float pi = 3.1415926535897932385f;
    const float three_half_pi = 4.7123889803846898577f;

    if (angle > two_pi || angle < 0.0f)
    {
        const float turns = angle / two_pi;
        const int32_t fraction = static_cast<int32_t>(turns * 1048576.0f) & 0xFFFFF;
        angle = static_cast<float>(fraction) * (1.0f / 1048576.0f) * two_pi;
    }

    if (angle < half_pi || angle >= pi)
    {
        if (angle < pi || angle >= three_half_pi)
        {
            if (angle >= three_half_pi)
            {
                angle -= two_pi;
            }
        }
        else
        {
            angle = pi - angle;
        }
    }
    else
    {
        angle = pi - angle;
    }

    return static_cast<float>(sin(static_cast<double>(angle)));
}
