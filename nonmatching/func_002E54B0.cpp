#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" GameLeafObject2E56F0* func_0013F9F0(uint32_t callback,
                                                uint32_t size,
                                                uint32_t alignment,
                                                uint32_t arg3,
                                                uint32_t arg4,
                                                uint32_t arg5);
extern "C" uint32_t func_00137D70(uint32_t value);
extern "C" uint32_t func_002EA6F0(uint32_t selector);
extern "C" void func_00305A20(void* object, uint32_t resource,
                               uint32_t owner, int32_t width, int32_t height);
extern "C" void func_00305A00(void* object, int32_t arg1, int32_t arg2);
extern "C" int32_t func_002A0370(uint32_t resource, uint32_t owner);
extern "C" void func_003058D0(void* object, int32_t red, int32_t green,
                               int32_t blue);
extern "C" int32_t func_00304D60(void* object);
extern "C" int32_t func_00306E30(uint32_t resource);
extern "C" void func_003059C0(void* object, int32_t value);
extern "C" void func_00305900(void* object, int32_t value);
extern "C" uint32_t func_0030A940(uint32_t resource, int32_t arg1,
                                   int32_t arg2);

extern "C" GameLeafObject2E56F0* func_002E54B0(uint32_t owner,
                                                uint32_t first_resource,
                                                uint32_t second_resource)
{
    GameLeafObject2E56F0* const object =
        func_0013F9F0(0x002E56F0u, 0xA8u, 0x20u, 0u, 0u, 0u);
    object->owner_88 = owner;
    object->flags_A4 &= 0xBFu;
    object->scale_90 = 1.0f;
    object->timer_A0 = 0;
    const uint32_t first = func_00137D70(func_002EA6F0(1));
    object->flags_A4 &= 0xDFu;
    object->flags_2C &= 0xFEu;
    object->unknown_28 = 0;
    object->unknown_2A = 0;

    const uint32_t second = func_00137D70(first_resource);
    func_00305A20(reinterpret_cast<uint8_t*>(object) + 0x30,
                  second, object->owner_88, 0x18, 0x18);
    func_00305A00(reinterpret_cast<uint8_t*>(object) + 0x30, 0, 0);
    *reinterpret_cast<uint16_t*>(object->subobject_30 + 0x18) = 0x1E;

    const uint32_t lookup_resource = func_00137D70(second_resource);
    const int32_t resource_index =
        func_002A0370(lookup_resource, object->owner_88);
    object->resource_9E = static_cast<uint16_t>(resource_index);
    object->count_96 = 1;
    object->count_94 = 0;
    object->mode_9C = 2;
    func_003058D0(reinterpret_cast<uint8_t*>(object) + 0x30,
                  0xF0, 0xF0, 0xF0);

    object->flags_2C &= 0xFEu;
    object->unknown_28 = 0;
    object->unknown_2A = 0;
    const int32_t item_count =
        func_00304D60(reinterpret_cast<uint8_t*>(object) + 0x30);
    if (item_count != 0) {
        const uint32_t zero_resource = func_00137D70(func_002EA6F0(0));
        const int32_t selected = func_00306E30(zero_resource);
        if (item_count - 1 < selected) {
            func_00305A20(object, zero_resource, item_count - 1, 0x18, 0x18);
            func_003059C0(object, 0x1000);
            func_003058D0(object, 0, 0, 0);
            func_00305900(object, 1);
            object->flags_2C |= 1u;
        }
    }

    object->resource_80 = func_0030A940(first, 3, 0x3F);
    return object;
}
