#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 003406D4);

extern "C" void func_0012E920(void)
{
    global_003406D4 = (global_003406D4 + 1u) & 1u;
}
