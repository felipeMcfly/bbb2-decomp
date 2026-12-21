#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

struct GameLeafObject2B3AB0
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    uint8_t unknown_40_87[0x48];
    uint32_t resource_88;
    uint8_t unknown_8C_8F[4];
    sceVu0FVECTOR vector_90;
    uint8_t unknown_A0_10F[0x70];
    uint8_t subobject_110[1];
};

extern "C" int32_t func_0027C1A0(uint8_t*);
extern "C" int32_t func_0027C160(uint8_t*);
extern "C" void func_0013F530(void);
extern "C" void func_00123FF0(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" uint32_t func_002915F0(float, uint32_t, GameLeafObject2B3AB0*, uint32_t, uint32_t);
extern "C" void func_00124C38(sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_0027DC60(uint8_t*, const sceVu0FVECTOR*);

extern "C" int32_t func_002B3AB0(GameLeafObject2B3AB0* object)
{
    object->vector_10[0] = object->vector_00[0];
    object->vector_10[1] = object->vector_00[1];
    object->vector_10[2] = object->vector_00[2];
    object->vector_10[3] = object->vector_00[3];

    if (func_0027C1A0(object->subobject_110) != 0 || func_0027C160(object->subobject_110) != 0) {
        func_0013F530();
        return 0;
    }

    sceVu0FVECTOR temporary;
    func_00123FF0(4.0f, &temporary, &object->vector_20);
    func_00123F20(&object->vector_00, &object->vector_00, &temporary);
    object->resource_88 = func_002915F0(70.0f, 0x34Fu, object, object->resource_88, 0x80u);
    func_00124C38(&object->vector_30, &object->vector_00);
    func_0027DC60(reinterpret_cast<uint8_t*>(&object->vector_90), &object->vector_30);
    return 0;
}
