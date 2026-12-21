#include "ee_integer_types.hpp"

extern "C" void* func_00137D70(uint32_t key);
extern "C" void func_00285D50(void* object, void* resource, uint32_t value);
extern "C" void func_00285D30(void* object, const void* source);
extern "C" void func_00285D20(void* object, const void* source);
extern "C" void func_0013F5A0(uint32_t address);
extern "C" uint32_t global_0034032C;

extern "C" uint32_t func_0029D550(uint8_t* record)
{
    uint32_t key = *reinterpret_cast<uint32_t*>(record);
    void* resource = func_00137D70(key);
    void* object = record + 0x08;

    func_00285D50(object, resource, *reinterpret_cast<uint32_t*>(record + 0x04));
    func_00285D30(object, &global_0034032C);
    func_00285D20(object, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x0029D780u)));
    record[0x37] = record[0x44];
    func_0013F5A0(0x0029D4F0u);
    return 1u;
}
