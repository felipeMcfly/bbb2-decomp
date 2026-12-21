#include "ee_integer_types.hpp"
#include "game_leaf_record_30c2.hpp"
#include "game_leaf_wave_setup.hpp"

extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t,
                               uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" GameLeafRecord30C270* func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint32_t, const void*, uint32_t);
extern "C" uint8_t global_0032DC50[];
extern "C" uint8_t global_0032DC80[];
extern "C" uint8_t global_00223540[];
extern "C" uint8_t global_00223500[];
extern "C" uint8_t global_002234F0[];
extern "C" uint8_t global_002234C0[];
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" uint32_t func_002236E0(GameLeafSetup2236E0* object)
{
    void* resource_a = func_0016F170(0x1000, 0x11);
    void* resource_b = func_0016F170(0x1000, 1);
    func_0027DDD0(object->subobject_90, resource_a, resource_b, 0, object);
    func_0027DC60(object->subobject_90, object);
    func_0027C990(object->subobject_110, object->vector_30, object->vector_50,
                  0x14);
    func_0027C8B0(object->subobject_110, object->value_78, global_0032DC50,
                  1, 0);
    func_0027C720(object->subobject_110, object->value_70, object->value_74);
    func_0027C6F0(object->subobject_110, object->value_7C);
    GameLeafRecord30C270* entry =
        func_0030C270(object->value_70, object->value_74);
    const uint8_t mode = reinterpret_cast<const uint8_t*>(entry)[0x1A];
    func_0027C4D0(object->subobject_110, object->value_78, mode,
                  global_0032DC80, 1);
    func_0013F5A0(global_00223540);
    func_0013F5B0(global_00223500, 0x450);
    func_0013F590(global_002234F0);
    func_0013F570(global_002234C0);
    return 1;
}
