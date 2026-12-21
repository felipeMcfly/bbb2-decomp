#include "game_leaf_state_27xx.hpp"

extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t,
                                 uint64_t, uint32_t, uint32_t);
extern "C" void func_001241C8(void*);

extern "C" void func_0027E6A0(uint64_t type, uint32_t value_C4,
                                uint32_t value_C8, uint16_t value_D4,
                                uint32_t value_CC, uint32_t value_D0,
                                const sceVu0FMATRIX* matrix_80,
                                uint32_t value_C0, uint16_t value_D6)
{
    const uint32_t allocation_flags = ((type & 0xFFFFu) == 0x30Bu) ? 0x4000u : 2u;
    const uint32_t allocation_mode = (value_C0 == 0) ? 1u : 7u;
    GameLeafAllocation27E6A0* allocation =
        static_cast<GameLeafAllocation27E6A0*>(func_0013F9F0(
            reinterpret_cast<const void*>(static_cast<uintptr_t>(0x0027E440u)),
            0xE0u, 0x415u, type, allocation_flags, allocation_mode));
    if (allocation == 0)
        return;

    allocation->value_C4 = value_C4;
    allocation->value_C8 = value_C8;
    allocation->value_CC = value_CC;
    allocation->value_D0 = value_D0;
    allocation->value_D4 = value_D4;

    if (matrix_80 == 0)
    {
        func_001241C8(&allocation->matrix_80);
    }
    else
    {
        for (uint32_t row = 0; row < 4; ++row)
            for (uint32_t column = 0; column < 4; ++column)
                allocation->matrix_80[row][column] = (*matrix_80)[row][column];
    }

    allocation->value_C0 = value_C0;
    allocation->value_D6 = value_D6;
    allocation->flags_D8 = static_cast<uint8_t>((allocation->flags_D8 & 0xFEu) | 1u);
}
