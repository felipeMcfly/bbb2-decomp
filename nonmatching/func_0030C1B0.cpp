#include "ee_integer_types.hpp"

extern "C" float func_00118CD0(float angle, float period);

extern "C" float func_0030C1B0(int32_t value)
{
    const float angle = (static_cast<float>(value) * 6.2831855f) / 4096.0f;
    float result = func_00118CD0(angle, 6.2831855f);
    if (result < 0.0f)
        result += 6.2831855f;
    return result;
}
