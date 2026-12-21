#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" void func_0011BEF8(void* destination, uint32_t source, uint32_t size);
extern "C" void func_0026DAA0(uint32_t handle, uint32_t value, uint32_t resource,
                              uint32_t descriptor);
extern "C" void func_0026D830(uint32_t handle);
extern "C" int32_t func_0026D820(void* buffer);
extern "C" uint32_t func_002D12A0(uint8_t* subobject, uint32_t value,
                                  uint32_t handle, uint16_t type,
                                  uint8_t mode, uint32_t flags);
extern "C" void func_002D0BA0(uint8_t* subobject);
extern "C" void func_002D0BC0(uint8_t* subobject);
extern "C" void func_0013F5A0(uint32_t address);
extern "C" void func_0013F590(uint32_t address);
extern "C" void func_0013F570(uint32_t address);
extern "C" uint32_t global_002D1590[];
extern "C" uint32_t global_002D1550[];
extern "C" uint32_t global_002D1500[];

extern "C" int32_t func_002D1680(GameLeafObject2D1680* object)
{
    uint8_t buffer[0x20];
    uint32_t descriptor;

    func_0011BEF8(buffer, object->resource_08, 0x20);
    descriptor = *reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(object->value_00) + 4);
    if (*reinterpret_cast<uint32_t*>(buffer + 0x14) != 0)
        object->value_30 = *reinterpret_cast<uint32_t*>(buffer + 0x14);

    for (;;) {
        func_0026DAA0(object->resource_08, object->value_04,
                      object->value_30, descriptor);
        if (func_0026D820(buffer) == 0)
            break;
        func_0026D830(object->resource_08);
    }

    const uint32_t result = func_002D12A0(object->subobject_0C, object->value_00,
                                          object->resource_08, object->type_36,
                                          object->value_38, 0);
    object->flags_39 = static_cast<uint8_t>(
        (object->flags_39 & 0xFE) | (result & 1));
    if ((object->flags_39 & 1) != 0) {
        func_002D0BA0(object->subobject_0C);
        func_002D0BC0(object->subobject_0C);
    }
    func_0013F5A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_002D1590)));
    func_0013F590(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_002D1550)));
    func_0013F570(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_002D1500)));
    return 1;
}
