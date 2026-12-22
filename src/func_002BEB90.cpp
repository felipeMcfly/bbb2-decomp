#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_0013F5A0(uint32_t address);
extern uint8_t global_002BE950[];

extern "C" int func_002BEB90(void)
{
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(global_002BE950, 0x002BE950u));
    return 1;
}
