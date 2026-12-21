#include "ee_vu0_types.hpp"

extern "C" volatile uint32_t global_BC0003C0[];
extern "C" volatile uint8_t global_80074700[];

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0031C480-0x0031C53F; boundary remains provisional.
extern "C" void func_0031C480(void)
{
    const uint32_t length = global_BC0003C0[0];
    if (length != 0u)
    {
        const volatile uint8_t* const source = reinterpret_cast<const volatile uint8_t*>(
            static_cast<uintptr_t>(0xBC00000Fu + length));
        volatile uint8_t* const destination = global_80074700;
        for (uint32_t i = 0u; i < 0x26u; ++i)
            destination[i] = source[i];
    }

    volatile uint64_t* const word = reinterpret_cast<volatile uint64_t*>(global_80074700);
    const uint64_t value = *word;
    const uint32_t mode = static_cast<uint32_t>((static_cast<int64_t>(value << 26) >> 32) & 7);
    if (mode == 0u)
        *word = value & 0xFFFF02FFFFFFFFFFull;
}
