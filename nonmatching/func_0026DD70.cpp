#include "ee_vu0_types.hpp"

extern "C" float func_0026DD70(float start, float end,
                                  int32_t numerator, int32_t denominator)
{
    const float fraction = static_cast<float>(numerator) /
                           static_cast<float>(denominator);
    return (end - start) * fraction + start;
}
