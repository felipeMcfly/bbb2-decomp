#include "ee_vu0_types.hpp"

extern "C" void func_001241C8(sceVu0FMATRIX matrix);
extern "C" void func_00123408(sceVu0FMATRIX matrix, float value);
extern "C" void func_00124100(void* destination, void* source, sceVu0FMATRIX matrix);

extern "C" void func_002D7A20(void* destination, void* source, float value)
{
    sceVu0FMATRIX matrix;
    func_001241C8(matrix);
    func_00123408(matrix, value);
    func_00124100(destination, source, matrix);
}
