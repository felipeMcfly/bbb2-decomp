#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_001AD700(void);
extern "C" void* func_00137D70(uint32_t);
extern "C" void func_00156050(void*);
extern "C" void func_00156FA0(uint32_t, uint32_t);
extern "C" void func_00156E90(uint32_t, uint32_t, uint32_t);
extern "C" void* func_00151820(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_001542C0(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00154130(uint32_t, const void*);
extern "C" void func_00153840(void*, uint32_t);
extern "C" void func_00153830(float, void*);
extern "C" void func_00153820(float, void*);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" const uint8_t global_002317E0[];
extern "C" const uint8_t global_00231770[];
extern "C" const uint8_t global_00231360[];
extern "C" const uint8_t global_00231350[];

struct GameLeafObject231BB0
{
    uint32_t resource_00;
    uint8_t unknown_04_07[4];
    uint32_t value_08;
    uint8_t unknown_0C_13[8];
    int32_t state_14;
};

extern "C" uint32_t func_00231BB0(GameLeafObject231BB0* object)
{
    void* resource = func_00137D70(func_001AD700());
    func_00156050(object);
    func_00156FA0(object->resource_00, 0);
    func_00156E90(object->resource_00, 0, 0);
    void* handle = func_00151820(object->resource_00, 0, 0, 1, 0, 0);
    func_001542C0(handle, resource, 0x4E, 0, 0xC7E, 0xF);
    func_00154130(bleach::pc::ee_address(handle), bleach::pc::ee_data_pointer<float>(object->value_08));
    func_00153840(handle, 1);
    func_00153830(128.0f, handle);
    func_00153820(128.0f, handle);
    object->state_14 = -1;
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(global_002317E0, 0x002317E0u));
    func_0013F5B0(BLEACH_EE_SYMBOL_ADDRESS(global_00231770, 0x00231770u), 0xB01);
    func_0013F590(BLEACH_EE_SYMBOL_ADDRESS(global_00231360, 0x00231360u));
    func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(global_00231350, 0x00231350u));
    return 1;
}
