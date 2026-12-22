#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_0013F470(void);
extern "C" uint32_t func_001AD700(void);
extern "C" void* func_00137D70(uint32_t);
extern "C" void func_00156050(void*);
extern "C" void func_00156FA0(uint32_t, uint32_t);
extern "C" void func_00156E90(uint32_t, uint32_t, uint32_t);
extern "C" void* func_00151820(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_001542C0(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00154090(float, void*);
extern "C" void func_001540A0(float, float, void*);
extern "C" void func_00153FD0(float, float, void*);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" const uint8_t global_0023AD70[];
extern "C" const uint8_t global_0023AD20[];
extern "C" const uint8_t global_0023AD10[];

extern "C" uint32_t func_0023AFD0(uint32_t* object)
{
    func_0013F470();
    void* const resource = func_00137D70(func_001AD700());
    func_00156050(object);
    func_00156FA0(object[0], 0);
    func_00156E90(object[0], 0, 0);

    void* handle = func_00151820(object[0], 0, 0, 1, 0, 0);
    func_001542C0(handle, resource, 0x75, 0, 0xC7E, 0xF);
    func_00154090(-24.0f, handle);

    handle = func_00151820(object[0], 0, 1, 1, 0, 0);
    func_001542C0(handle, resource, 0x75, 0, 0xC7E, 0xF);
    func_00154090(-8.0f, handle);

    handle = func_00151820(object[0], 0, 2, 1, 0, 0);
    func_001542C0(handle, resource, 0x7F, 0, 0xC7E, 0xF);
    func_00154090(4.0f, handle);

    handle = func_00151820(object[0], 0, 3, 1, 0, 0);
    func_001542C0(handle, resource, 0x75, 0, 0xC7E, 0xF);
    func_001540A0(16.0f, 2.0f, handle);
    func_00153FD0(0.8f, 0.8f, handle);

    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(global_0023AD70, 0x0023AD70u));
    func_0013F590(BLEACH_EE_SYMBOL_ADDRESS(global_0023AD20, 0x0023AD20u));
    func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(global_0023AD10, 0x0023AD10u));
    return 1;
}
