#include "pc_runtime_memory.hpp"
#include "ee_vu0_types.hpp"

extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 003406D4);

extern "C" uint32_t func_0012E8A0(void)
{
    uint32_t address = 0x003207DCu + (global_003406D4 << 4);
    return *reinterpret_cast<volatile uint32_t*>(static_cast<uintptr_t>(address));
}
