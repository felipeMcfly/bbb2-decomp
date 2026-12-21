#include "game_leaf_object_2c.hpp"
#include "ee_integer_types.hpp"

extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, uintptr_t);
extern "C" void func_0013F5A0(void (*)(void));
extern "C" void func_0013F590(void (*)(void));
extern "C" void func_0013F570(void (*)(void));
extern "C" void func_002CCD70(void);
extern "C" void func_002CCD60(void);
extern "C" void func_002CCD50(void);

extern "C" int32_t func_002CCE20(GameLeafObject2CCE20* object)
{
    void* resource_a = func_0016F170(0x2700, 0x0B);
    void* resource_b = func_0016F170(0x2700, 1);
    func_0027DDD0(&object->resource_pair_40[0], resource_a, resource_b, 0,
                  reinterpret_cast<uintptr_t>(object));
    func_0013F5A0(func_002CCD70);
    func_0013F590(func_002CCD60);
    func_0013F570(func_002CCD50);
    return 1;
}
