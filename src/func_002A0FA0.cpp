#include "game_leaf_layouts_2a.hpp"

extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, uintptr_t);
extern "C" void func_0013F5A0(void (*)(void));
extern "C" void func_0013F590(void (*)(void));
extern "C" void func_0013F570(void (*)(void));
extern "C" void func_002A0F20(void);
extern "C" void func_002A0F10(void);
extern "C" void func_002A0F00(void);

extern "C" int32_t func_002A0FA0(GameLeafObject2A0FA0* object)
{
    void* resource_a = func_0016F170(0x1600, 0);
    void* resource_b = func_0016F170(0x1600, 1);
    func_0027DDD0(&object->resource_pair_10[0], resource_a, resource_b, 6,
                  object->value_00);
    func_0013F5A0(func_002A0F20);
    func_0013F590(func_002A0F10);
    func_0013F570(func_002A0F00);
    return 1;
}
