#include "ee_runtime_memory_compat.hpp"

extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 0034062C);
extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 00340630);
extern "C" BLEACH_EE_GLOBAL(uint32_t, 003498A0);
extern "C" void func_00126240(uint32_t, uint32_t);

extern "C" void func_001259C0(uint32_t value)
{
    uint32_t current = global_0034062C;
    uint32_t previous = 0;

    while (current != 0)
    {
        uint32_t next = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(current));
        if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(current + 0x04)) == value)
        {
            if (previous == 0)
                global_0034062C = next;
            else
                *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(previous)) = next;

            if (current == global_00340630)
                global_00340630 = previous;
            func_00126240(global_003498A0, current);
            return;
        }
        previous = current;
        current = next;
    }
}
