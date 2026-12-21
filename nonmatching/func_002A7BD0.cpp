#include "game_leaf_layouts_2a.hpp"

extern "C" int32_t func_00131920();
extern "C" void func_00123360(sceVu0FMATRIX, uint16_t);
extern "C" void func_00124180(sceVu0FMATRIX, float, float, float);
extern "C" void func_00124C38(sceVu0FMATRIX, void*);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(GameLeafObject2A7BD0*, uint32_t, uint32_t, uint32_t, void*);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" int32_t func_002A7BD0(GameLeafObject2A7BD0* object)
{
    sceVu0FMATRIX transform;
    float scale = (float)func_00131920() / 4096.0f + 2.0f;
    uint16_t rotation = (uint16_t)func_00131920();
    uint32_t first;
    uint32_t second;

    func_00123360(transform, rotation);
    func_00124180(transform, scale, scale, scale);
    func_00124C38(transform, object->subobject_80);
    first = func_0016F170(0x1200, 5);
    second = func_0016F170(0x1200, 1);
    func_0027DDD0(object, first, second, 0, transform);
    func_0013F5A0(0x002A7B50);
    func_0013F590(0x002A7B40);
    func_0013F570(0x002A7B30);
    return 1;
}
