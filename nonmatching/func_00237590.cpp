// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00237590-0x00237697; boundary remains provisional.
#include "ee_vu0_types.hpp"

extern "C" void func_0030BD50(void*);
extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" uint32_t func_0012FD70(int32_t slot);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00123F20(void*, const void*, const void*);

extern "C" void func_00237590(void* object, int32_t mode)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    uint8_t* const flags = bytes + 0x60;
    sceVu0FVECTOR copied_vector;
    sceVu0FVECTOR transformed;
    sceVu0FVECTOR* const source_vector = reinterpret_cast<sceVu0FVECTOR*>(object);
    float factor = 1.0f;
    uint32_t i;

    if (mode == 0)
    {
        *flags = static_cast<uint8_t>((*flags & 0xFDu) | 0x02u);
        *flags = static_cast<uint8_t>((*flags & 0xFBu) | 0x04u);
    }
    else
    {
        *flags = static_cast<uint8_t>(*flags & 0xFDu);
        *flags = static_cast<uint8_t>(*flags & 0xFBu);
    }
    for (i = 0; i < 4; ++i)
        copied_vector[i] = (*source_vector)[i];

    func_0030BD50(object);
    func_00123EF0(&transformed, object, &copied_vector);
    if ((func_0012FD70(0u) & 0x100u) != 0)
        factor = 4.0f;
    func_00123FF0(factor, &transformed, &transformed);
    func_00123F20(object, &copied_vector, &transformed);
}
