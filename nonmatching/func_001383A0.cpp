#include "ee_runtime_memory_compat.hpp"

extern "C" BLEACH_EE_GLOBAL(uint32_t, 00340778);
extern "C" uint32_t func_00138900(const uint32_t*);
extern "C" uint32_t func_0012C070(uint32_t);
extern "C" void func_00125B50(uint32_t);

extern "C" void func_001383A0(void)
{
    uint32_t current = global_00340778;

    while (current != 0)
    {
        uint32_t next = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(current));
        uint32_t state = *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>(current + 0x0C));
        uint32_t removable = (state == 0 || func_00138900(bleach::pc::ee_data_pointer<uint32_t>(current + 0x18)) == 0);

        if (removable != 0 && func_0012C070(
                *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(current + 0x14))) == 0)
        {
            uint32_t previous = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(current + 0x04));
            if (previous == 0)
                global_00340778 = next;
            else
                *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(previous)) = next;

            if (next != 0)
                *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(next + 0x04)) = previous;

            func_00125B50(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(current + 0x08)));
        }
        current = next;
    }
}
