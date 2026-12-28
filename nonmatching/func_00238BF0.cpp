#include "game_leaf_wave_slice.hpp"
#include "pc_native_primitives.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_002389D0(void* object);
extern "C" void* func_0013F9F0(void (*initializer)(void*), uint32_t size,
                               uint32_t first_value, uint32_t second_value,
                               uint32_t zero, uint32_t kind);
extern "C" void* func_00137D70(uint32_t resource_id);
extern "C" void func_00149DF0(void* destination, void* resource, float scale,
                              int flags);
extern "C" void func_00148620(void* resource);
extern "C" void func_00148560(void* resource);
#ifndef _WIN64
extern "C" void func_00124C48(void* destination, float x, float y, float z);
#endif
extern "C" void func_0030BA40(uint32_t resource, uint32_t flags);
extern "C" void func_0013F460(void* object, const void* name);
extern "C" const uint32_t global_0032E6E4[];
extern "C" const uint8_t global_00238650[];

extern "C" uint32_t func_00238BF0(uint32_t first_value,
                                   uint32_t second_value,
                                   int16_t type)
{
    GameLeafObject238BF0* object = static_cast<GameLeafObject238BF0*>(
        func_0013F9F0(func_002389D0, 0xA0u, first_value, second_value, 0u, 6u));
    if (object == 0)
        return 0;

    object->type_0C = static_cast<uint16_t>(type);

    uint32_t key = 0;
    ContextList* list = global_00340920;
    if (list != 0)
    {
        key = list->unknown_00_03;
        list->unknown_00_03 = key + 1u;
        if (list->unknown_00_03 == 0)
            list->unknown_00_03 = 1;
    }
    object->key_08 = key;
    object->first_value_54 = static_cast<uint16_t>(first_value);
    object->second_value_56 = static_cast<uint16_t>(second_value);

    if (list != 0)
    {
        ContextListNode* node = reinterpret_cast<ContextListNode*>(object);
        object->previous_00 = 0;
        object->next_04 = list->first;
        list->first = node;
        if (object->next_04 != 0)
            object->next_04->unknown_00_03 = bleach::pc::ee_address(object);
    }

    const uint16_t object_type = object->type_0C;
    const uint32_t lookup_index = static_cast<uint32_t>(object_type) * 5u;
    void* resource = func_00137D70(global_0032E6E4[lookup_index]);
    func_00149DF0(&object->binding_10, resource, 6.0f, 0);
    func_00148620(reinterpret_cast<void*>(object->binding_10.resource_04));
    func_00148560(reinterpret_cast<void*>(object->binding_10.resource_04));
    func_00124C48(object->vector_40, 0.0f, 0.0f, 0.0f);
    func_0030BA40(object->binding_10.resource_08, 0u);

    if (type == 6 || type == 7)
    {
        const uint32_t resource_id = type == 6 ? 0x001E30002u : 0x001E40002u;
        resource = func_00137D70(resource_id);
        func_00149DF0(&object->binding_24, resource, 6.0f, 0);
        func_00148620(reinterpret_cast<void*>(object->binding_24.resource_04));
    }

    func_0013F460(object, global_00238650);
    return object->key_08;
}
