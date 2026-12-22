#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_0013F5A0(uint32_t address);
extern "C" void func_0013F590(uint32_t address);
extern "C" void func_0013F570(uint32_t address);
extern "C" const uint8_t global_002FB030[];
extern "C" const uint8_t global_002FB110[];
extern "C" const uint8_t global_002FB0E0[];

extern "C" int32_t func_002FAFF0(void)
{
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(global_002FB030, 0x002FB030u));
    func_0013F590(BLEACH_EE_SYMBOL_ADDRESS(global_002FB110, 0x002FB110u));
    func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(global_002FB0E0, 0x002FB0E0u));
    return 1;
}
