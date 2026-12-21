#include "ee_vu0_types.hpp"

extern "C" float func_00118CB8(uint32_t, float);
extern "C" float func_00118CD0(float, float);

extern "C" float func_0030C0D0(const sceVu0FVECTOR vector)
{
    const uint32_t x = *reinterpret_cast<const uint32_t*>(&vector[0]);
    float angle = func_00118CD0(func_00118CB8(x, vector[2]), 6.2831855f);
    if (angle < 0.0f)
        angle += 6.2831855f;
    return angle;
}
