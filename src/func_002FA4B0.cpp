#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_0013F5A0(uint32_t address);
extern "C" void func_0013F590(uint32_t address);
extern "C" void func_0013F570(uint32_t address);
extern "C" const uint8_t global_002FA4F0[];
extern "C" const uint8_t global_002FA770[];
extern "C" const uint8_t global_002FA710[];

extern "C" int32_t func_002FA4B0(void)
{
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(global_002FA4F0, 0x002FA4F0u));
    func_0013F590(BLEACH_EE_SYMBOL_ADDRESS(global_002FA770, 0x002FA770u));
    func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(global_002FA710, 0x002FA710u));
    return 1;
}
