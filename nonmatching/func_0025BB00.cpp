#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" int32_t func_00149F30(sceVu0FVECTOR, sceVu0FVECTOR,
                                  sceVu0FVECTOR, uint32_t, uint32_t, uint32_t);

static void copy_vector(sceVu0FVECTOR destination, const sceVu0FVECTOR source)
{
    for (uint32_t i = 0; i < 4; ++i)
        destination[i] = source[i];
}

extern "C" void func_0025BB00(const sceVu0FVECTOR* destination,
                              sceVu0FVECTOR* output,
                              const sceVu0FVECTOR* input)
{
    sceVu0FVECTOR vertical;
    sceVu0FVECTOR point;
    sceVu0FVECTOR intersection;

    func_00124C48(vertical, 0.0f, -10.0f, 0.0f);
    func_00124C48(point, (*input)[0], 0.0f, (*input)[2]);
    if (func_00149F30(intersection, vertical, point, 0x880, 0, 1) == 0)
        func_00123F20(vertical, vertical, point);
    else
        copy_vector(vertical, intersection);

    func_00124C48(point, 0.0f, 1000.0f, 0.0f);
    if (func_00149F30(intersection, vertical, point, 0x880, 0, 1) == 0)
        func_00123F20(output, vertical, point);
    else
        copy_vector(*output, intersection);
    (void)destination;
}
