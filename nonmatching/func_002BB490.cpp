#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" void func_0027C990(void*, GameLeafObject2BB490*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_00291940(float, uint32_t, GameLeafObject2BB490*,
                               uint32_t, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_002BB3A0[];
extern "C" const uint8_t global_002BB380[];
extern "C" const uint8_t global_002BB370[];
extern "C" const uint8_t global_00331640[];

extern "C" uint32_t func_002BB490(GameLeafObject2BB490* object)
{
    void* subobject = &object->subobject_40[0];
    func_0027C990(subobject, object, &object->value_10, 0x96);
    func_0027C8B0(subobject, object->allocation_28, global_00331640, 1, 0);
    func_0027C720(subobject, object->value_20, object->value_24);
    func_0027C6F0(subobject, object->value_2C);
    func_00291940(70.0f, 0x38B, object, 0, 0x80);
    object->value_30 = 0x3C;
    func_0013F5A0(global_002BB3A0);
    func_0013F5B0(global_002BB380, 0x450);
    func_0013F570(global_002BB370);
    return 1;
}
