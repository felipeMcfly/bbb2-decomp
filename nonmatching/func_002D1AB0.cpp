// Provisional C++98 reconstruction from work/current_wave_slice.tsv.
// Inclusive boundary 0x002D1C43 includes the final jr delay slot.
#include "game_leaf_layouts_2d.hpp"

extern "C" void* func_0013F470();
extern "C" void func_002D1D60(void* resource);
extern "C" float func_0030C0D0(float* source);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124C38(sceVu0FVECTOR source,
                               GameLeafObject2D1AB0* object);
extern "C" void* func_0016F170(uint16_t model, uint32_t kind);
extern "C" void func_0027DDD0(void* destination, void* first,
                               void* second, uint32_t flags,
                               sceVu0FVECTOR transform);
extern "C" void* func_001C0E40();
extern "C" void func_00148400(uint32_t, uint32_t);
extern "C" void func_00291940(float value, uint32_t kind,
                               GameLeafObject2D1AB0* object,
                               uint32_t flags, uint32_t count);
extern "C" void func_00123FF0(float value, sceVu0FVECTOR destination,
                               sceVu0FVECTOR source);
extern "C" void func_00123F20(sceVu0FVECTOR destination,
                               GameLeafObject2D1AB0* object,
                               sceVu0FVECTOR source);
extern "C" void func_0027C990(void* destination,
                               GameLeafObject2D1AB0* object,
                               sceVu0FVECTOR transform, uint32_t duration);
extern "C" void func_0027C8B0(void* destination, uint32_t value,
                               const void* table, uint32_t mode,
                               uint32_t flags);
extern "C" void func_0027C720(void* destination, uint32_t first,
                               uint32_t second);
extern "C" void func_0027C6F0(void* destination, uint32_t value);
extern "C" void func_0013F5A0(const void* resource);
extern "C" void func_0013F5B0(const void* resource, uint32_t size);
extern "C" void func_0013F590(const void* resource);
extern "C" void func_0013F570(const void* resource);

extern "C" uint8_t global_002D1920[];
extern "C" uint8_t global_002D1900[];
extern "C" uint8_t global_002D18D0[];
extern "C" uint8_t global_002D1850[];
extern "C" uint8_t global_00333370[];

extern "C" int32_t func_002D1AB0(GameLeafObject2D1AB0* object)
{
    alignas(16) float transform[16]{};
    void* resource = func_0013F470();
    func_002D1D60(resource);

    func_00123408(func_0030C0D0(object->vector_20), transform);
    func_00124C38(transform, object);

    void* first = func_0016F170(object->model_42, 2);
    void* second = func_0016F170(object->model_42, 1);
    func_0027DDD0(&object->subobject_50[0], first, second, 0, transform);

    func_00148400(object->value_34, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_001C0E40())));

    first = func_0016F170(object->model_42, 0xC);
    second = func_0016F170(object->model_42, 1);
    func_0027DDD0(&object->unknown_D0_14F[0], first, second, 0, transform);

    func_00291940(70.0f, 0x348, object, 0, 0x80);
    func_00123FF0(-1.0f, object->vector_10, object->vector_20);
    func_00123F20(object->vector_10, object, object->vector_10);
    func_0027C990(&object->subobject_150[0], object,
                  object->vector_10, 300);
    func_0027C8B0(&object->subobject_150[0], object->value_38,
                  global_00333370, 2, 0);
    func_0027C720(&object->subobject_150[0], object->value_30,
                  object->value_34);
    func_0027C6F0(&object->subobject_150[0], object->value_3C);

    func_0013F5A0(global_002D1920);
    func_0013F5B0(global_002D1900, 0x450);
    func_0013F590(global_002D18D0);
    func_0013F570(global_002D1850);
    return 1;
}
