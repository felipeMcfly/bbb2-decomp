#include "ee_integer_types.hpp"
#include "game_leaf_wave_setup.hpp"

extern "C" GameLeafResource278E30* func_002CB350(uint32_t);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t,
                               uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0013F530(void);
extern "C" uint8_t global_0032D8B0[];
extern "C" uint8_t global_0021FB30[];
extern "C" uint8_t global_0021FAF0[];
extern "C" uint8_t global_0021FAE0[];
extern "C" uint8_t global_0021FAB0[];
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" uint32_t func_0021FCD0(GameLeafSetup21FCD0* object)
{
    GameLeafResource278E30* resource = func_002CB350(object->resource_5C);
    if (resource == 0)
    {
        func_0013F530();
        return 0;
    }

    for (uint32_t i = 0; i < 4; ++i)
        object->vector_280[i] = resource->vector_F0[i];

    void* resource_a = func_0016F170(0xE00, 0xD);
    void* resource_b = func_0016F170(0xE00, 1);
    func_0027DDD0(object->subobject_70, resource_a, resource_b, 0, object);
    func_0027DC60(object->subobject_70, object);
    func_0027C990(object->subobject_F0, object->vector_30, object->vector_280,
                  300);
    func_0027C8B0(object->subobject_F0, object->value_58, global_0032D8B0,
                  1, 0);
    func_0027C720(object->subobject_F0, object->value_50, object->value_54);
    func_0027C6F0(object->subobject_F0, object->resource_5C);
    func_0013F5A0(global_0021FB30);
    func_0013F5B0(global_0021FAF0, 0x450);
    func_0013F590(global_0021FAE0);
    func_0013F570(global_0021FAB0);
    return 1;
}
