#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2a.hpp"

extern "C" void func_00123F20(void*, uint32_t, uint32_t);
extern "C" float func_0030C0D0(void*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
extern "C" void func_0027DA40(void*, uint32_t);
extern "C" void func_0027DA00(void*, uint32_t, void*, void*);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
extern "C" void func_0027C980(void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void* func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint8_t, const void*, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_002AAD90[];
extern "C" const uint8_t global_002AADD0[];
extern "C" const uint8_t global_002AAE10[];
extern "C" const uint8_t global_002AAED0[];
extern "C" const uint8_t global_00330DB0[];
extern "C" const uint8_t global_00330DD0[];
extern "C" const uint8_t global_00330E00[];

extern "C" int32_t func_002AB150(GameLeafObject2AB150* object)
{
    void* first;
    void* second;
    uint8_t* table;

    func_00123F20(object->vector_10, object->value_00, object->value_04);
    func_00123408(func_0030C0D0(object->vector_30), object->matrix_40);
    func_00124C38(object->matrix_40, object->vector_10);

    first = func_0016F170(0x500u, 5u);
    second = func_0016F170(0x500u, 1u);
    func_0027DDD0(object->subobject_A0, first, second, 0u, object->matrix_40);
    first = func_0016F170(0x500u, 6u);
    second = func_0016F170(0x500u, 1u);
    func_0027DDD0(object->subobject_120, first, second, 0u, object->matrix_40);

    object->value_90 = 5.0f;
    func_0027DA40(object->subobject_A0, 1u);
    first = func_0016F170(0x500u, 0u);
    second = func_0016F170(0x500u, 1u);
    func_0027DA00(object->subobject_A0, 0u, first, second);

    func_0027C990(object->subobject_1A0, object->vector_10, object->vector_20, 0x96u);
    func_0027C980(object->subobject_1A0, global_00330DB0, 1u);
    func_0027C8B0(object->subobject_1A0, object->value_8C,
                  global_00330DD0, 1u, 0u);
    func_0027C720(object->subobject_1A0, object->value_80, object->value_84);
    func_0027C6F0(object->subobject_1A0, object->value_94);
    table = static_cast<uint8_t*>(func_0030C270(object->value_80, object->value_84));
    func_0027C4D0(object->subobject_1A0, object->value_8C, table[0x1A],
                  global_00330E00, 1u);

    func_0013F5A0(global_002AAED0);
    func_0013F5B0(global_002AAE10, 0x450u);
    func_0013F590(global_002AADD0);
    func_0013F570(global_002AAD90);
    return 1;
}
