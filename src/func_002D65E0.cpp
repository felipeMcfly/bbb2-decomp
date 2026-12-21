#include "game_leaf_layouts_2d.hpp"

extern "C" void* func_0016F170(int32_t, int32_t);
extern "C" void func_0027DDD0(GameLeafResourceOwner2D65E0*, void*, void*, int32_t, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" const uint8_t global_002D6560[];
extern "C" const uint8_t global_002D6550[];
extern "C" const uint8_t global_002D6540[];

extern "C" int32_t func_002D65E0(GameLeafResourceOwner2D65E0* object)
{
    void* resource_a = func_0016F170(0x500, 0);
    void* resource_b = func_0016F170(0x500, 1);

    func_0027DDD0(object, resource_a, resource_b, 0x0E, object->value_80);
    func_0013F5A0(global_002D6560);
    func_0013F590(global_002D6550);
    func_0013F570(global_002D6540);
    return 1;
}
