#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(int32_t (*callback)(void*), int32_t size,
                               int32_t group, uint32_t id, int32_t flags, int32_t mode);
extern "C" uint32_t func_00125CB0(uint32_t value);
extern "C" uint32_t func_00126130(uint32_t value, uint32_t size);
extern "C" void func_0013F360(uint32_t value);
extern "C" void func_0013F460(uint32_t value, const void* callback);
extern "C" volatile uint32_t global_00340A58;

extern "C" void func_0030EA50()
{
    void* resource = func_0013F9F0(reinterpret_cast<int32_t (*)(void*)>(0x0030EA10u), 0, 0, 1, 0, 0);
    uint32_t buffer = func_00125CB0(6000);
    global_00340A58 = func_00126130(buffer, 6000);
    func_0013F360(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resource)));
    func_0013F460(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resource)), reinterpret_cast<const void*>(0x0030E8C0u));
}
