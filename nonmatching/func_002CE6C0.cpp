#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(uint32_t address, uint32_t size,
                                uint32_t type, uint32_t id,
                                uint32_t mode, uint32_t flags);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002CE6C0-0x002CE767; boundary remains provisional.
extern "C" void func_002CE6C0(const sceVu0FMATRIX matrix,
                                uint32_t value_40, uint32_t value_44,
                                uint32_t value_48, uint32_t value_4C)
{
    uint8_t* const allocation = static_cast<uint8_t*>(
        func_0013F9F0(0x002CE620u, 0xE0u, 0x240u, 0x309u, 2u, 6u));
    if (allocation == 0)
        return;

    sceVu0FVECTOR* const vectors = reinterpret_cast<sceVu0FVECTOR*>(allocation);
    for (uint32_t i = 0; i < 4; ++i) {
        for (uint32_t j = 0; j < 4; ++j)
            vectors[i][j] = matrix[i][j];
    }

    uint32_t* const values = reinterpret_cast<uint32_t*>(allocation + 0x40);
    values[0] = value_40;
    values[1] = value_44;
    values[2] = value_48;
    values[3] = value_4C;
}
