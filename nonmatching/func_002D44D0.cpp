#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0013F460(void*, const void*);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D44D0-0x002D457F; boundary remains provisional.
extern "C" void func_002D44D0(const sceVu0FVECTOR* vector,
                               uint32_t value_40,
                               uint32_t value_44,
                               uint32_t value_48,
                               uint32_t value_50,
                               uint8_t value_4C)
{
    void* const allocation = func_0013F9F0(
        reinterpret_cast<const void*>(static_cast<uintptr_t>(0x002D4390)),
        0x2E0, 0x240, 0x303, 2, 6);
    if (allocation == 0)
        return;

    sceVu0FVECTOR* const destination = static_cast<sceVu0FVECTOR*>(allocation);
    for (uint32_t i = 0; i < 4; ++i)
        (*destination)[i] = (*vector)[i];

    uint32_t* const words = static_cast<uint32_t*>(allocation);
    words[0x40 / 4] = value_40;
    words[0x44 / 4] = value_44;
    words[0x48 / 4] = value_48;
    words[0x50 / 4] = value_50;
    reinterpret_cast<uint8_t*>(allocation)[0x4C] = value_4C;
    func_0013F460(allocation,
        reinterpret_cast<const void*>(static_cast<uintptr_t>(0x002D3E60)));
}