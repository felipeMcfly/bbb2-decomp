#include "game_leaf_record_2fb.hpp"

extern "C" void func_002F9C50(GameLeafDescriptor2FB030* descriptor);
extern "C" uint32_t func_002D7D10(uint32_t first, uint32_t second,
                                  uint32_t third);
extern "C" void func_002F95A0(uint8_t* object, uint32_t resource,
                               uint32_t mode,
                               GameLeafDescriptor2FB030* descriptor);
extern "C" void func_002F9E00(float value, uint8_t* object);
extern "C" void func_0013F5A0(const void* callback);
extern "C" void func_002FB1F0(void);

extern "C" uint32_t func_002FB030(GameLeafOwner2FB030* owner)
{
    GameLeafObject2FB030* object = reinterpret_cast<GameLeafObject2FB030*>(
        static_cast<uintptr_t>(owner->object_00));
    GameLeafDescriptor2FB030 descriptor;

    func_002F9C50(&descriptor);
    descriptor.value_00 = 0;
    descriptor.value_0C = 8;
    descriptor.value_04 = 1.0f;
    descriptor.value_08 = -0.01f;
    descriptor.value_14 = 0.99f;
    descriptor.value_28 = object->value_A4 + 0xF0u;

    uint32_t resource = func_002D7D10(object->resource_A0,
                                      object->resource_BC,
                                      object->resource_C0);
    func_002F95A0(object->subobject_40, resource, 0, &descriptor);
    func_002F9E00(5.5f, object->subobject_40);
    func_0013F5A0(reinterpret_cast<const void*>(&func_002FB1F0));
    return 1;
}
