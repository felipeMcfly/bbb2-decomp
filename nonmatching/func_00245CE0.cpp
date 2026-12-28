#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR output);
#endif
extern "C" void func_00245D50(int32_t mode, void* object, uint32_t mask, int32_t zero, sceVu0FVECTOR vector, int32_t option);
extern "C" void func_00245CE0(void* object, int32_t mode)
{
    sceVu0FVECTOR vector;
    func_00124C48(0.0f, 0.0f, 0.0f, vector);
    const int32_t selector = (mode == 0) ? 1 : 5;
    func_00245D50(selector, object, 0xFFFFu, 0, vector, 0);
}
