#include "ee_runtime_memory_compat.hpp"

extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 003406D4);

extern "C" uint32_t func_0012E900(void)
{
    const uint32_t address = 0x003207D0u + global_003406D4 * 0x10u;
    return *bleach::pc::ee_data_pointer<volatile uint32_t>(address);
}
