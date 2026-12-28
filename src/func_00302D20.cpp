#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" void* func_00125CB0(uint32_t size);
#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, int32_t value, uint32_t size);
#endif
extern "C" void* func_00137D70(uint32_t resource_id);
extern "C" void func_00305A20(void* destination, void* source, uint32_t offset,
                                uint32_t size, uint32_t stride);

extern "C" void* func_00302D20(uint32_t resource_id)
{
    void* const record = func_00125CB0(0x28u);
    func_0011C0B0(record, 0, 0x28u);
    void* const resource = func_00137D70(resource_id);
    func_00305A20(record, resource, 0u, 0x18u, 0x18u);
    return record;
}