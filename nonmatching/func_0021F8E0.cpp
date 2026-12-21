#include "ee_integer_types.hpp"
#include "game_leaf_wave_setup.hpp"

extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t,
                               uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_00291940(float, uint32_t, void*, int32_t, uint32_t);
extern "C" uint8_t global_0032D880[];
extern "C" uint8_t global_0021F870[];
extern "C" uint8_t global_0021F7D0[];
extern "C" uint8_t global_0021F7C0[];
extern "C" uint8_t global_0021F790[];
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" uint32_t func_0021F8E0(GameLeafSetup21F8E0* object)
{
    void* resource_a = func_0016F170(0x1400, 7);
    void* resource_b = func_0016F170(0x1400, 1);
    func_0027DDD0(object->subobject_50, resource_a, resource_b, 0, object);
    func_0027DC60(object->subobject_50, object);
    func_0027C990(object->subobject_D0, object->vector_70, object->vector_70,
                  300);
    func_0027C8B0(object->subobject_D0, object->value_48, global_0032D880,
                  1, 0);
    func_0027C720(object->subobject_D0, object->value_40, object->value_44);
    func_0027C6F0(object->subobject_D0, object->value_4C);
    func_00291940(70.0f, 0x2F8, object->vector_70, 0, 0x80);
    object->value_250 = 0;
    object->value_254 = 0x14;
    func_0013F5A0(global_0021F870);
    func_0013F5B0(global_0021F7D0, 0x450);
    func_0013F590(global_0021F7C0);
    func_0013F570(global_0021F790);
    return 1;
}
