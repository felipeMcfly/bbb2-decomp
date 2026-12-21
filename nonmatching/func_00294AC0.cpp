// Provisional C++98 reconstruction from the exported INS listing.
#include "game_leaf_wave_slice.hpp"
#include "game_leaf_layouts_2d.hpp"
#include "game_leaf_records_299b.hpp"

extern "C" void func_001241C8(void* object_part);
extern "C" void func_00124C38(void* destination, void* source);
extern "C" void* func_0016F170(uint32_t size, uint32_t clear);
extern "C" void func_00149DF0(void* object, void* resource, float scale,
                                uint32_t flags);
extern "C" void func_0030BA40(uint32_t owner, uint16_t index);
extern "C" void func_0030BCE0(
    uint32_t owner,
    void (*callback)(GameLeafObject29Resource*, const uint16_t*));
extern "C" void func_00313650(void* destination, void* resource,
                               uint32_t flags);
extern "C" void func_0013F5A0(void (*callback)(GameLeafObject294A10*));
extern "C" void func_0013F590(void (*callback)(void*));
extern "C" void func_0013F570(void (*callback)(uint8_t*));
extern "C" void func_00294940(GameLeafObject29Resource* object,
                                const uint16_t* id);
extern "C" void func_002949A0(uint8_t* object);
extern "C" void func_002949D0(void* object);
extern "C" void func_00294A10(GameLeafObject294A10* object);

extern "C" uint32_t func_00294AC0(GameLeafObject294AC0* object)
{
    func_001241C8(object->subobject_40);
    func_00124C38(object->subobject_40,
                  reinterpret_cast<void*>(object->value_34 + 0x30));

    void* resource = func_0016F170(0x500, 0);
    func_00149DF0(object, resource, 3.0f, 0);
    func_0030BA40(object->context_08, object->value_C4);
    func_0030BCE0(object->context_08, func_00294940);

    resource = func_0016F170(0x500, 1);
    func_00313650(object->subobject_14, resource, 0);
    func_0013F5A0(func_00294A10);
    func_0013F590(func_002949D0);
    func_0013F570(func_002949A0);
    return 1;
}
