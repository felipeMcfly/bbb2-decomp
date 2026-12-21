#include "ee_vu0_types.hpp"

extern "C" uint32_t func_00125C00(uint32_t size);
extern "C" uint32_t func_0022BF70(void);
extern "C" uint32_t func_00137D70(uint32_t resource);
extern "C" void func_001542C0(void* destination, uint32_t resource,
                                uint32_t arg2, uint32_t arg3,
                                uint32_t resource_id, uint32_t flags);
extern "C" void func_00154090(float value, void* object);
extern "C" void func_0022BB30(void* object, uint32_t callback,
                               uint32_t arg2, uint32_t arg3);

struct GameLeafObject22BE20
{
    void* allocation_00;
    uint32_t unknown_04;
    uint64_t flags_08;
    int32_t count_10;
    uint32_t state_14;
};

extern "C" void func_0022BE20(GameLeafObject22BE20* object, int32_t count,
                                uint32_t callback, uint32_t resource_id)
{
    if (object == 0 || count <= 0)
        return;

    object->allocation_00 = reinterpret_cast<void*>(static_cast<uintptr_t>(
        func_00125C00(static_cast<uint32_t>(count) * 0xA0)));
    object->flags_08 = static_cast<uint64_t>(-1);
    object->count_10 = count;
    const uint32_t resource = func_0022BF70();
    const uint32_t table = func_00137D70(resource);
    object->state_14 = 0xF;

    uint8_t* entry = static_cast<uint8_t*>(object->allocation_00);
    int16_t i = 0;
    while (static_cast<int32_t>(i) < object->count_10)
    {
        func_001542C0(entry, table, 0, 0, resource_id, 0xF);
        func_00154090(static_cast<float>(static_cast<int32_t>(i)) * -24.0f, entry);
        i = static_cast<int16_t>(i + 1);
        entry += 0xA0;
    }
    func_0022BB30(object, callback, 0, 1);
}
