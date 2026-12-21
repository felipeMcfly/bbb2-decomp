#include "game_task_layouts.hpp"

extern "C" uint32_t func_001B31B0();
extern "C" uint32_t func_00151750(uint32_t);
extern "C" uint32_t func_001B30F0(uint32_t);
extern "C" uint32_t func_001B30A0(uint32_t);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" void func_00156050(GameLeafObject207660*);
extern "C" void func_00156FA0(uint32_t, uint32_t);
extern "C" void func_00156E90(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_002837B0(uint32_t);
extern "C" uint32_t func_00151820(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_001542C0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00139850(uint32_t, uint32_t);
extern "C" void func_003078F0(uint32_t*, int32_t*, uint32_t, int32_t);
extern "C" uint32_t func_00152180(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_001529B0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00305A00(uint32_t, uint32_t, int32_t);
extern "C" void func_00155BA0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00155670(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00155640(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00155610(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00155580(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00155550(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00155870(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_001554B0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00156AB0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00154120(float, float, uint32_t);
extern "C" uint32_t func_002D8370(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_002DA1C0(uint32_t, uint32_t);
extern "C" void func_002D9FE0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00152A60(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00152680(uint32_t, uint32_t);
extern "C" void func_00206FA0(GameLeafObject207660*);
extern "C" void func_00151730();
extern "C" uint32_t func_001B2F90();
extern "C" uint32_t func_001B3E50(uint32_t);
extern "C" void func_001B0B80(uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" uint32_t func_00207660(GameLeafObject207660* object)
{
    uint32_t result;
    uint32_t allocation;
    uint32_t shared_resource;
    int16_t index;
    uint32_t local_coord;
    int32_t first_value;
    int32_t second_value;

    if (func_001B31B0() == 0)
        return 0;
    if (func_00151750(2) == 0)
        return 0;

    shared_resource = func_00137D70(func_001B30F0(8));
    object->text_resource_70 = func_00137D70(func_001B30A0(8));
    func_00156050(object);
    func_00156FA0(object->context_00, 0);
    func_00156E90(object->context_00, 0, 0);

    index = 0;
    do {
        result = func_002837B0((uint32_t)(index + 0x140));
        object->resources_0C[index] = result;
        if (result != 0)
            ++object->active_count_60;
        ++index;
    } while (index < 0x15);

    index = 0;
    do {
        allocation = func_00151820(object->context_00, 0, (uint16_t)index, 1, 0, 0);
        func_001542C0(allocation, shared_resource, (uint16_t)index, 0, 0xC7E, 0xF);
        ++index;
    } while (index < 5);

    allocation = func_00151820(object->context_00, 0, 5, 1, 0, 0);
    func_001542C0(allocation, shared_resource, 5, 0, 0xC82, 0xF);
    allocation = func_00151820(object->context_00, 0, 6, 1, 0, 0);
    func_001542C0(allocation, shared_resource, 6, 0, 0xC82, 0xF);

    object->item_count_64 = object->active_count_60;
    if ((int32_t)object->item_count_64 > 10)
        object->item_count_64 = 10;

    allocation = func_00139850(func_00137D70(func_001B30F0(8)), 0);
    func_003078F0(&local_coord, &first_value, allocation, 10);
    index = 0;
    while (index < (int16_t)object->item_count_64) {
        uint32_t item = func_00152180(object->context_00, 0, (uint16_t)(index + 0x100), 1, 0, 0);
        func_001529B0(item, object->text_resource_70, (uint16_t)index, 0xC86, 0x14, 0x14);
        func_00305A00(item, local_coord, first_value + (int32_t)index * 0x14);
        ++index;
    }

    func_00155BA0(object->context_00, 0, 0, 1, object->active_count_60);
    func_00155670(object->context_00, 0, 0, 0x30);
    func_00155640(object->context_00, 0, 0, 0x10);
    func_00155610(object->context_00, 0, 0, 0x20);
    func_00155580(object->context_00, 0, 0, 1);
    func_00155550(object->context_00, 0, 0, 2);
    func_00155870(object->context_00, 0, 0, 1, 10);
    func_001554B0(object->context_00, 0, 0, 0, 0);
    func_00156AB0(object->context_00, 0, 7, 0, 0);

    allocation = func_00151820(object->context_00, 0, 7, 1, 0, 0);
    func_001542C0(allocation, shared_resource, 8, 0, 0xC85, 0xF);
    allocation = func_00151820(object->context_00, 0, 8, 1, 0, 0);
    func_001542C0(allocation, shared_resource, 7, 0, 0xC86, 0xF);
    func_00154120(80.0f, -168.0f, allocation);

    index = 0;
    while (index < (int16_t)object->item_count_64) {
        allocation = func_00151820(object->context_00, 0, (uint16_t)(index + 9), 1, 0, 0);
        func_001542C0(allocation, shared_resource, 9, 0, 0xC86, 0xF);
        func_00154120(0.0f, (float)((int32_t)index * 0x14), allocation);
        ++index;
    }

    allocation = func_00151820(object->context_00, 0, 0x13, 1, 0, 0);
    func_001542C0(allocation, shared_resource, 0xB, 0, 0xC85, 0xF);
    allocation = func_00151820(object->context_00, 0, 0x14, 1, 0, 0);
    func_001542C0(allocation, func_00137D70(func_001B30F0(0)), 4, 0, 0xC85, 0xF);

    allocation = func_002D8370(func_001B2F90(), 3, 4, 0x65, 1);
    object->handle_74 = allocation;
    func_002DA1C0(allocation, 0xC81);
    func_002D9FE0(allocation, 0xC0, 0, 0);
    object->default_object_08 = func_00152180(object->context_00, 0, 0, 1, 0, 0);
    func_00152A60(object->default_object_08, object->text_resource_70, 0, 0xC87, 0x14, 0x14);
    func_00152680(object->default_object_08, 0x2000);
    object->state_68 = 0;
    object->state_6C = 0xFFFFFFFFu;
    func_00206FA0(object);
    func_00151730();
    func_001B0B80(func_001B3E50(0), 8);
    func_0013F5A0(0x207260);
    func_0013F590(0x206F90);
    func_0013F570(0x206F40);
    result = 1;
    return result;
}
