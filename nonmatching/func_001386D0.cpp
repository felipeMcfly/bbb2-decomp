#include "ee_runtime_memory_compat.hpp"

extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 003407A8);
extern "C" BLEACH_EE_GLOBAL(volatile int16_t, 003407AC);
extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 003407C0);
extern "C" int32_t func_00109600(uint32_t);

extern "C" void func_001386D0(uint32_t completion, uint32_t arg1, uint32_t arg2,
                               uint32_t arg3, uint32_t arg4)
{
    int16_t next;
    uint32_t slot;

    do
    {
        next = static_cast<int16_t>(global_003407A8 + 1);
        if (next >= 0x40)
            next = 0;
    } while (global_003407AC == next);

    slot = 0x00360D40u + static_cast<uint32_t>(global_003407A8) * 0x124u;
    *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>(slot + 0x10)) = 7;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(slot + 0x0C)) = arg1;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(slot + 0x04)) = arg2;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(slot + 0x08)) = arg3;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(slot + 0x118)) = arg4;
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(slot)) = completion;
    if (completion != 0)
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(completion)) = 1;

    global_003407A8 = static_cast<int16_t>(global_003407A8 + 1);
    if (global_003407A8 >= 0x40)
        global_003407A8 = 0;
#if defined(__MWERKS__) || defined(__mips__)
    func_00109600(global_003407C0);
#else
    // The PC worker is synchronous. A failed transfer stops the frame.
    if (func_00109600(global_003407C0) < 0)
        global_003407A8 = global_003407AC;
#endif
}
