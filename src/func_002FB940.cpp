#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_0013F5A0(uint32_t address);
extern "C" void func_0013F590(uint32_t address);
extern "C" void func_0013F570(uint32_t address);
extern "C" const uint8_t global_002FB980[];
extern "C" const uint8_t global_002FBB70[];
extern "C" const uint8_t global_002FBB10[];

extern "C" int32_t func_002FB940(void)
{
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(global_002FB980, 0x002FB980u));
    func_0013F590(BLEACH_EE_SYMBOL_ADDRESS(global_002FBB70, 0x002FBB70u));
    func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(global_002FBB10, 0x002FBB10u));
    return 1;
}
