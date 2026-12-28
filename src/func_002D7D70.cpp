#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif
extern "C" void func_00123128(sceVu0FVECTOR, sceVu0FVECTOR);

extern "C" void func_002D7D70(float x1, float y1, float z1,
                              float x2, float y2, float z2)
{
    sceVu0FVECTOR first;
    sceVu0FVECTOR second;
    func_00124C48(first, x1, y1, z1);
    func_00124C48(second, x2, y2, z2);
    func_00123128(first, second);
}
