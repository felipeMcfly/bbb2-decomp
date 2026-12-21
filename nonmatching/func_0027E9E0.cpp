#include "game_leaf_state_27xx.hpp"

extern "C" uint32_t func_0013F490();
extern "C" int32_t func_002462A0();
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_001241C8(void*);

extern "C" void func_0027E9E0(uint32_t arg0, uint32_t arg1, uint16_t arg2,
                               uint32_t arg3, uint16_t arg4)
{
    const uint32_t current = func_0013F490() & 0xFFFF;
    uint32_t alloc_mode;
    uint32_t alloc_flags;
    if (current == 0x30B)
    {
        alloc_mode = 0x30B;
        alloc_flags = 0x4000;
    }
    else
    {
        alloc_mode = current;
        if (current != 0x30F)
            alloc_mode = func_002462A0() != 0 ? 0x30A : 0x304;
        alloc_flags = alloc_mode == 0x30B ? 0x4000 : 2;
    }

    GameLeafAllocation27E9E0* allocation = static_cast<GameLeafAllocation27E9E0*>(
        func_0013F9F0(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x0027E440)),
                      0xE0, 0x415, alloc_mode, alloc_flags, 7));
    if (allocation == 0)
        return;

    allocation->value_C4 = arg0;
    allocation->value_C8 = arg1;
    allocation->value_D4 = arg2;
    func_001241C8(&allocation->subobject_80);
    allocation->value_C0 = arg3;
    allocation->value_D6 = arg4;
    allocation->flags_D8 = static_cast<uint8_t>((allocation->flags_D8 & 0xF9) | 2);
}
