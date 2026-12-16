#include "ee_vu0_types.hpp"

extern "C" void func_00123788(float x, float y, float z,
                                sceVu0FMATRIX matrix);
extern "C" void func_00124100(void* destination, void* source,
                                sceVu0FMATRIX matrix);

extern "C" void func_002D7940(float x, float y, float z,
                                sceVu0FMATRIX object)
{
    sceVu0FMATRIX matrix;
    func_00123788(x, y, z, matrix);
    matrix[3][0] = 0.0f;
    matrix[3][1] = 0.0f;
    matrix[3][2] = 0.0f;
    matrix[3][3] = 1.0f;
    func_00124100(object, object, matrix);
}
