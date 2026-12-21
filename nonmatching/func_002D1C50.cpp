// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D1C50-0x002D1D13; boundary remains provisional.
#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_002D1C50(const sceVu0FVECTOR* first, const sceVu0FVECTOR* second,
                               uint16_t value_42, uint32_t value_30, uint32_t value_34,
                               uint32_t value_38, uint32_t value_3C, uint8_t value_44)
{
    uint8_t* const record = static_cast<uint8_t*>(func_0013F9F0(
        0x002D1AB0u, 0x2E0u, 0x240u, 0x309u, 2u, 6u));
    if (record == 0)
        return;

    sceVu0FVECTOR* const vectors = reinterpret_cast<sceVu0FVECTOR*>(record);
    for (uint32_t component = 0; component < 4u; ++component) {
        (*vectors)[component] = (*first)[component];
        vectors[2][component] = (*second)[component];
    }
    *reinterpret_cast<uint16_t*>(record + 0x42) = value_42;
    *reinterpret_cast<uint32_t*>(record + 0x30) = value_30;
    *reinterpret_cast<uint32_t*>(record + 0x34) = value_34;
    *reinterpret_cast<uint32_t*>(record + 0x38) = value_38;
    *reinterpret_cast<uint32_t*>(record + 0x3C) = value_3C;
    record[0x44] = value_44;
}
