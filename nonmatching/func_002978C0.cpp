#include "ee_vu0_types.hpp"
#include "ee_integer_types.hpp"

struct GameLeafObject2978C0
{
    uint32_t resource_00;
    uint32_t subobject_04;
    uint32_t model_08;
    uint8_t unknown_0C_1F[0x14];
    sceVu0FVECTOR rotation_20;
    sceVu0FVECTOR transform_30;
    float value_40;
    int16_t index_44;
};

extern "C" void* func_00149DF0(float scale, void* destination, uint32_t resource, int32_t flags);
extern "C" float func_0030C0D0(void* object);
extern "C" void func_00123408(sceVu0FVECTOR* output, float value);
extern "C" void func_00123238(void* object, int16_t index);
extern "C" void func_00124090(void* destination, const void* source, const sceVu0FVECTOR* value);
extern "C" void func_00124C38(void* object, const sceVu0FVECTOR* value);
extern "C" void func_00123FF0(float value, void* destination, const void* source);
extern "C" void func_0013F5A0(const void* address);
extern "C" void func_0013F590(const void* address);
extern "C" void func_0013F570(const void* address);
extern "C" uint8_t global_002977A0[];
extern "C" uint8_t global_00297790[];
extern "C" uint8_t global_00297780[];

extern "C" int32_t func_002978C0(GameLeafObject2978C0* object)
{
    sceVu0FVECTOR temporary;
    object->value_40 = func_0030C0D0(&object->transform_30);
    func_00149DF0(6.0f, &object->subobject_04, object->resource_00, 0);
    func_00123408(&temporary, object->value_40);
    func_00123238(reinterpret_cast<void*>(object->model_08 + 0x10), object->index_44);
    func_00124090(reinterpret_cast<void*>(object->model_08 + 0x10),
                  reinterpret_cast<void*>(object->model_08 + 0x10), &temporary);
    func_00124C38(reinterpret_cast<void*>(object->model_08 + 0x10), &object->rotation_20);
    object->transform_30[1] = 3.0f;
    func_00123FF0(-0.5f, &object->transform_30, &object->transform_30);
    func_0013F5A0(global_002977A0);
    func_0013F590(global_00297790);
    func_0013F570(global_00297780);
    return 1;
}
