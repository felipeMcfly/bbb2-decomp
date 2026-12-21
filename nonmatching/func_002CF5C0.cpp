#include "ee_vu0_types.hpp"

struct GameObject2CF5C0
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    uint8_t unknown_20_136[0x117];
    uint8_t flags_137;
    uint8_t unknown_138_25F[0x128];
    uint32_t resource_260;
};

extern "C" void* func_0013F470(void);
extern "C" void func_0025B530(void* object);
extern "C" void func_0025B490(void* object);
extern "C" void func_0025B520(void* object);

extern "C" uint32_t func_002CF5C0(GameObject2CF5C0* object)
{
    void* const resource = func_0013F470();
    object->vector_10[0] = object->vector_00[0];
    object->vector_10[1] = object->vector_00[1];
    object->vector_10[2] = object->vector_00[2];
    object->vector_10[3] = object->vector_00[3];
    object->vector_00[0] = static_cast<float*>(resource)[0x3C];
    object->vector_00[1] = static_cast<float*>(resource)[0x3D];
    object->vector_00[2] = static_cast<float*>(resource)[0x3E];
    object->vector_00[3] = static_cast<float*>(resource)[0x3F];
    if (object->resource_260 != 0) {
        object->resource_260 = 0;
        func_0025B530(resource);
    }
    if ((object->flags_137 & 0x80u) != 0) {
        func_0025B490(resource);
    }
    func_0025B520(resource);
    return 0;
}