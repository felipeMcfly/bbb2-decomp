#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_00125CB0(uint32_t size);
extern "C" uint32_t* func_00126130(void* memory, uint32_t size);
extern "C" BLEACH_EE_GLOBAL(ee_address_t, 0034081C);

extern "C" void func_0013F330(void)
{
    void* memory = func_00125CB0(0x100000);
    global_0034081C = bleach::pc::ee_address(func_00126130(memory, 0x100000));
}
