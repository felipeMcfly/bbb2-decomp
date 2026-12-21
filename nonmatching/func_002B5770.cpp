#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

struct GameLeafObject2B5770
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    float value_30[4];
    float scalar_40;
    uint8_t unknown_44_4F[0x0C];
    uint8_t resource_50[0x80];
    uint8_t ui_object_D0[1];
};

extern "C" int32_t func_0013F470(void);
extern "C" void func_002B4C00(int32_t);
extern "C" void func_002B4BE0(int32_t);
extern "C" void func_00123FF0(void*, const sceVu0FVECTOR, float);
extern "C" float func_0030C0D0(const sceVu0FVECTOR);
extern "C" void func_00123408(sceVu0FVECTOR, float);
extern "C" void func_00124180(sceVu0FVECTOR, float, float, float);
extern "C" void func_00124C38(const sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" void* func_0016F170(int32_t, int32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, const sceVu0FVECTOR);
extern "C" void func_0027C990(void*, const void*, const void*, int32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, int32_t, int32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0027C5C0(void*, const sceVu0FVECTOR);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, int32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" int32_t func_002B5770(GameLeafObject2B5770* object)
{
    int32_t state = func_0013F470();
    func_002B4C00(state);
    state = func_0013F470();
    func_002B4BE0(state);
    object->vector_10[0] = object->vector_00[0];
    object->vector_10[1] = object->vector_00[1];
    object->vector_10[2] = object->vector_00[2];
    object->vector_10[3] = object->vector_00[3];
    func_00123FF0(object, object->vector_20, object->scalar_40);
    float angle = func_0030C0D0(object->vector_20);
    sceVu0FVECTOR rotation;
    func_00123408(rotation, angle);
    func_00124180(rotation, 1.0f, 1.0f, object->scalar_40);
    func_00124C38(rotation, object->vector_10);
    void* first = func_0016F170(0x2800, 3);
    void* second = func_0016F170(0x2800, 1);
    func_0027DDD0(object->resource_50, first, second, 0, rotation);
    func_0027C990(object->ui_object_D0, object, object->vector_10, 300);
    uint32_t* session = (uint32_t*)func_0013F470();
    func_0027C8B0(object->ui_object_D0, session[0x38 / 4],
                  (const void*)0x00331450, 1, 0);
    func_0027C720(object->ui_object_D0, session[0x30 / 4], session[0x34 / 4]);
    func_0027C6F0(object->ui_object_D0, session[0x3C / 4]);
    angle = func_0030C0D0(object->vector_20);
    func_00123408(rotation, angle);
    func_0027C5C0(object->ui_object_D0, rotation);
    func_0013F5A0((const void*)0x002B5440);
    func_0013F5B0((const void*)0x002B5400, 0x450);
    func_0013F590((const void*)0x002B53F0);
    func_0013F570((const void*)0x002B5390);
    return 1;
}
