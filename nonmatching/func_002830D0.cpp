// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002830D0-0x0028313F; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

struct GameLeafRecord2830D0
{
    sceVu0FVECTOR vector_00;
    uint8_t unknown_10_1F[0x10];
    uint32_t value_20;
    uint32_t value_24;
};

extern "C" GameLeafRecord2830D0* func_0013F9F0(void* arena, uint32_t size,
                                                uint32_t alignment, uint32_t tag,
                                                uint32_t mode, uint32_t reserved);

extern "C" void func_002830D0(const sceVu0FVECTOR source, uint32_t value_1,
                               uint32_t value_2)
{
    GameLeafRecord2830D0* const record = func_0013F9F0(
        reinterpret_cast<void*>(static_cast<uintptr_t>(0x00282F90u)),
        0x1F0u, 0x240u, 0x309u, 2u, 0u);
    if (record != 0) {
        for (uint32_t i = 0; i < 4u; ++i)
            record->vector_00[i] = source[i];
        record->value_20 = value_1;
        record->value_24 = value_2;
    }
}
