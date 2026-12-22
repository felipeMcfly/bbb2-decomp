#include "pc_runtime_memory.hpp"
#include "ee_vu0_types.hpp"

extern "C" BLEACH_EE_GLOBAL_ARRAY(uint8_t, 00389C90);

extern "C" void func_00285DB0(void)
{
    uint32_t index;
    for (index = 0; index < 0x20u; ++index)
        global_00389C90[index] = 0;
}
