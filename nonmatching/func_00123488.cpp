#include "ee_integer_types.hpp"

extern "C" float func_00122FD8(float);
extern "C" float func_00122EB8(float);

extern "C" void func_00123488(float* matrix, int16_t angle)
{
    const float scale = *reinterpret_cast<float*>(0x00340184u);
    const float radians = static_cast<float>(angle) * scale * 0.00048828125f;
    const float sine = func_00122FD8(radians);
    const float cosine = func_00122EB8(radians);

    matrix[0] = cosine;
    matrix[1] = sine;
    matrix[2] = 0.0f;
    matrix[3] = 0.0f;
    matrix[4] = -sine;
    matrix[5] = cosine;
    matrix[6] = 0.0f;
    matrix[7] = 0.0f;
    matrix[8] = 0.0f;
    matrix[9] = 0.0f;
    matrix[10] = 1.0f;
    matrix[11] = 0.0f;
}
