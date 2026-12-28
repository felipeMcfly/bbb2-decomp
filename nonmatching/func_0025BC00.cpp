#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR output);
#endif
extern "C" void func_00123EF0(void* output, const void* input, const void* transform);
extern "C" int32_t func_00149F30(void* output, const void* first, const void* second,
                                  uint32_t mode, uint32_t zero, uint32_t one);

extern "C" void func_0025BC00(uint8_t* object)
{
    sceVu0FVECTOR source;
    sceVu0FVECTOR transformed;
    sceVu0FVECTOR result[3];
    func_00124C48(0.0f, -12.5f, 0.0f, source);
    func_00123EF0(transformed, object + 0xF0, source);
    if (func_00149F30(result, source, transformed, 0x880u, 0u, 1u) != 0)
    {
        sceVu0FVECTOR* const destination = reinterpret_cast<sceVu0FVECTOR*>(object + 0xF0);
        (*destination)[0] = result[0][0];
        (*destination)[1] = result[0][1];
        (*destination)[2] = result[0][2];
        (*destination)[3] = result[0][3];
    }
}
