#include "ee_integer_types.hpp"

extern "C" float func_00122FD8(float);
extern "C" float func_00122EB8(float);

extern "C" void func_00123238(float* matrix, int16_t angle)
{
    const float scale = *reinterpret_cast<float*>(0x00340180u);
    const float radians = static_cast<float>(angle) * scale * 0.00024414063f;
    const float sine = func_00122FD8(radians);
    const float cosine = func_00122EB8(radians);

    matrix[0] = 1.0f;
    matrix[1] = 0.0f;
    matrix[2] = 0.0f;
    matrix[3] = 0.0f;
    matrix[4] = 0.0f;
    matrix[5] = cosine;
    matrix[6] = sine;
    matrix[7] = 0.0f;
    matrix[8] = 0.0f;
    matrix[9] = -sine;
    matrix[10] = cosine;
    matrix[11] = 0.0f;
}
