#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(uint32_t address, uint32_t size,
                                uint32_t type, uint32_t id,
                                uint32_t mode, uint32_t flags);

// Provisional reconstruction from work/current_wave_slice.tsv; C pseudo-code
// is absent for this candidate, so this follows the exported INS directly.
// Exported inclusive extent: 0x00282E30-0x00282EDB; boundary remains provisional.
extern "C" void func_00282E30(const sceVu0FMATRIX matrix,
                                uint16_t value_44, uint16_t value_46,
                                const sceVu0FVECTOR* vector_60, uint8_t value_86)
{
    uint8_t* const allocation = static_cast<uint8_t*>(
        func_0013F9F0(0x00282CF0u, 0x90u, 0x415u, 0x304u, 2u, 0u));
    if (allocation == 0)
        return;

    *reinterpret_cast<uint16_t*>(allocation + 0x44) = value_44;
    *reinterpret_cast<uint16_t*>(allocation + 0x46) = value_46;
    allocation[0x86] = value_86;
    sceVu0FVECTOR* const vectors = reinterpret_cast<sceVu0FVECTOR*>(allocation);
    for (uint32_t i = 0; i < 4; ++i) {
        for (uint32_t j = 0; j < 4; ++j)
            vectors[i][j] = matrix[i][j];
    }
    for (uint32_t j = 0; j < 4; ++j)
        vectors[6][j] = (*vector_60)[j];
}
