#include "game_leaf_layouts_2a.hpp"

extern "C" void* func_0027D540();
extern "C" void* func_0027D530();
extern "C" void* func_00137D70(void*);
extern "C" void* func_00161800(uint16_t);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_0030BA40(uint32_t, uint32_t);
extern "C" void func_0030BCE0(uint32_t, const void*);
extern "C" void func_003136D0(void*, void*, void*, uint32_t);
extern "C" void func_00291940(float, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" int32_t func_00290290(GameLeafObject290290* object)
{
    void* context = func_00137D70(func_0027D540());
    func_00149DF0(6.0f, object, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(context)), 0);
    func_0030BA40(object->resource_04, object->flags_86 != 0);
    func_0030BCE0(object->resource_04, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00290140)));

    void* first = func_00137D70(func_0027D530());
    void* second = func_00137D70(func_00161800(object->value_84));
    func_003136D0(&object->subobject_14[0], first, second, 0);

    if (object->flags_86 == 0)
    {
        const void* position = object->resource_30 == 0
                                   ? static_cast<const void*>(&object->subobject_70[0])
                                   : reinterpret_cast<const void*>(static_cast<uintptr_t>(object->resource_30 + 0x30));
        func_00291940(70.0f, 0x22, position, 0, 0x80);
    }

    func_0013F5A0(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00290210)));
    func_0013F590(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x002901D0)));
    func_0013F570(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x002901A0)));
    return 1;
}
