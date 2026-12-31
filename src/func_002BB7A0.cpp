#include "game_leaf_record_2b.hpp"

extern "C" uint8_t* func_0013F470(void);
extern "C" void func_001241C8(void* object);
extern "C" void func_00124C38(void* destination, void* source);
extern "C" void func_00123EF0(void* object, void* first, void* second);
extern "C" void* func_0016F170(uint32_t pool, uint32_t size);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C990(void* object, void* first, void* second,
                               uint32_t duration);
extern "C" void func_0027C8B0(void* object, uint32_t resource,
                              const void* settings, uint32_t third,
                              uint32_t fourth);
extern "C" void func_0027C720(void* object, uint32_t first, uint32_t second);
extern "C" void func_0027C6F0(void* object, uint32_t value);
extern "C" void func_002BB620(void);
extern "C" void func_002BB600(void);
extern "C" void func_002BB5F0(void);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t size);
extern "C" void func_0013F570(uint32_t);
extern "C" const uint8_t global_00331670[];

extern "C" uint32_t func_002BB7A0(GameLeafObject2BB7A0* object)
{
    uint8_t* cached = func_0013F470();
    void* first;
    void* second;

    func_001241C8(object->subobject_1E0);
    func_00124C38(object->subobject_1E0, object->subobject_10);
    func_00123EF0(object, object->subobject_10, cached + 0xF0);

    object->value_04 = 0;
    first = func_0016F170(0x3000, 6);
    second = func_0016F170(0x3000, 1);
    func_0027EC40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(second)), 0, nullptr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object->subobject_1E0)), 0);

    func_0027C990(object->subobject_50, object->subobject_10,
                  object->subobject_20, 0x12C);
    func_0027C8B0(object->subobject_50, object->resource_38,
                  global_00331670, 1, 1);
    func_0027C720(object->subobject_50, object->value_30,
                  object->value_34);
    func_0027C6F0(object->subobject_50, object->value_3C);

    func_0013F5A0(0x002BB620u);
    func_0013F5B0(0x002BB600u, 0x450);
    func_0013F570(0x002BB5F0u);
    return 1;
}