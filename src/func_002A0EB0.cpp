#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_0013F5A0(uint32_t address);
extern uint8_t global_002A09A0[];

extern "C" int func_002A0EB0(void)
{
    func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(global_002A09A0, 0x002A09A0u));
    return 1;
}
