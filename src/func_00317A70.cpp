#include "pc_runtime_memory.hpp"

BLEACH_EE_GLOBAL_EXTERN BLEACH_EE_GLOBAL(volatile uint32_t, 00340A94);

extern "C" uint32_t func_00317A70(void)
{
    return global_00340A94;
}
