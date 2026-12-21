#include "ee_vu0_types.hpp"

struct GameObject2A78D0
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    uint8_t unknown_20_23[4];
    float value_24;
    uint8_t unknown_28_2F[8];
    uint8_t subobject_30[0x50];
    uint8_t unknown_80_201[0x182];
    uint8_t state_202;
};

extern "C" void func_00123F20(void* first, void* second, sceVu0FVECTOR* vector);
extern "C" void func_00124C38(void* first, void* second);
extern "C" int32_t func_0027C1A0(void* object);
extern "C" void func_0013F530(void);

extern "C" int32_t func_002A78D0(GameObject2A78D0* object)
{
    object->vector_10[0] = object->vector_00[0];
    object->vector_10[1] = object->vector_00[1];
    object->vector_10[2] = object->vector_00[2];
    object->vector_10[3] = object->vector_00[3];
    object->value_24 += 0.2f;
    func_00123F20(object, object, &object->vector_10);
    func_00124C38(&object->subobject_30, object);
    const int32_t active = func_0027C1A0(&object->unknown_80_201[0]);
    if (active != 0) {
        return active;
    }
    if (object->state_202 != 0) {
        func_0013F530();
    }
    return 0;
}