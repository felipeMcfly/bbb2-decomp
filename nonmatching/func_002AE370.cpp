#include "game_leaf_layouts_2a.hpp"

extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, uint32_t, uint32_t, uint32_t, void*);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" int32_t func_002AE370(GameLeafObject2AE370* object)
{
    uint32_t first = func_0016F170(0, 0xC);
    uint32_t second = func_0016F170(0, 1);
    int i;

    func_0027DDD0(object->subobject_80, first, second, 0, object->vector_10);
    for (i = 0; i < 4; ++i) {
        object->vector_50[i] = object->vector_40[i];
    }
    func_0027C990(object->unknown_100_27F, object->vector_40,
                  object->vector_50, 0x12C);
    func_0027C8B0(object->unknown_100_27F, object->value_78, 0x00331120, 1, 1);
    func_0027C720(object->unknown_100_27F, object->value_70, object->value_74);
    func_0027C6F0(object->unknown_100_27F, object->value_00);
    object->value_280 = 0x1E;
    func_0013F5A0(0x002AE2E0);
    func_0013F5B0(0x002AE290, 0x450);
    func_0013F590(0x002AE280);
    func_0013F570(0x002AE250);
    return 1;
}
