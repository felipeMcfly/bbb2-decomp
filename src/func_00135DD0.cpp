#include "pc_runtime_memory.hpp"

#if defined(__MWERKS__) || defined(__mips__)
extern "C" volatile int32_t global_00340764;
#else
extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 00340764);
#endif

extern "C" int32_t func_00135DD0(int32_t value)
{
    global_00340764 = value;
    return value + 0x10;
}
