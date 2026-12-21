#include "game_leaf_object_2c.hpp"

extern "C" void* func_0013F470(void);
extern "C" void func_00123F20(void* first, void* second, void* owner);
extern "C" float func_0030C0D0(const sceVu0FVECTOR* vector);
extern "C" void func_00123408(float angle, sceVu0FMATRIX* matrix);
extern "C" void func_00124C38(sceVu0FMATRIX* destination,
                                const sceVu0FVECTOR* source);
extern "C" void* func_0016F170(uint32_t size, uint32_t alignment);
extern "C" void func_0027DDD0(void* destination, void* first, void* second,
                                uint32_t flags, sceVu0FMATRIX* matrix);
extern "C" void func_0027C990(void* object, void* owner,
                                sceVu0FVECTOR* vector, uint32_t duration);
extern "C" void func_0027C7F0(void* object, const void* resource,
                                const void* name, uint32_t mode, uint32_t flags);
extern "C" void func_0027C720(void* object, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" void func_0027C5C0(void* object, const sceVu0FMATRIX* matrix);
extern "C" void func_0030E630(void* object);
extern "C" void func_0013F5A0(const void* name);
extern "C" void func_0013F5B0(const void* name, uint32_t value);
extern "C" void func_0013F590(const void* name);
extern "C" void func_0013F570(const void* name);
extern "C" const uint8_t global_002CF8C0[];
extern "C" const uint8_t global_002CF880[];
extern "C" const uint8_t global_002CF870[];
extern "C" const uint8_t global_002CF840[];
extern "C" const uint8_t global_00333310[];

extern "C" uint32_t func_002CFA70(GameLeafObject2CFA70* object)
{
    uint8_t* context = static_cast<uint8_t*>(func_0013F470());
    sceVu0FMATRIX local_matrix;

    func_00123F20(&object->vector_10, &object->vector_20, object);
    func_00123408(func_0030C0D0(&object->vector_20), &local_matrix);
    func_00124C38(&local_matrix, &object->vector_10);

    void* first = func_0016F170(0x2800, 6);
    void* second = func_0016F170(0x2800, 1);
    func_0027DDD0(&object->matrix_40, first, second, 0, &local_matrix);

    void* subobject = object->subobject_C0;
    func_0027C990(subobject, object, &object->vector_10, 300);
    func_0027C7F0(subobject,
                  context + 0x580,
                  global_00333310, 1, 0);
    func_0027C720(subobject, object->value_30, object->value_34);
    func_0027C6F0(subobject, object->value_3C);
    func_0027C5C0(subobject, &local_matrix);
    func_0030E630(reinterpret_cast<uint8_t*>(subobject) + 0x14);

    uint8_t* resource = reinterpret_cast<uint8_t*>(object->resource_E8);
    object->value_240 = *reinterpret_cast<float*>(resource + 4);
    object->value_244 = *reinterpret_cast<float*>(resource + 0x14);

    func_0013F5A0(global_002CF8C0);
    func_0013F5B0(global_002CF880, 0x450);
    func_0013F590(global_002CF870);
    func_0013F570(global_002CF840);
    return 1;
}
