#include "ee_vu0_types.hpp"

extern "C" void func_00123238(float* output, int16_t value);
extern "C" void func_00123360(float* output, int16_t value);
extern "C" void func_00123488(float* output, int16_t value);
extern "C" void func_00124090(float* output, const float* left, const float* right);

extern "C" void func_001236E8(void* output, int16_t first, int16_t second, int16_t third)
{
    sceVu0FMATRIX first_matrix;
    sceVu0FMATRIX second_matrix;
    sceVu0FMATRIX third_matrix;

    func_00123238(first_matrix[0], first);
    func_00123360(second_matrix[0], second);
    func_00123488(third_matrix[0], third);
    func_00124090(first_matrix[0], first_matrix[0], second_matrix[0]);
    func_00124090(static_cast<float*>(output), first_matrix[0], third_matrix[0]);
}
