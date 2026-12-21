// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002CCEB0-0x002CCF17; boundary remains provisional.
#include "ee_vu0_types.hpp"

extern "C" sceVu0FVECTOR* func_0013F9F0(const char* name, uint32_t size,
                                         uint32_t arg2, uint32_t arg3,
                                         uint32_t arg4, uint32_t arg5);
extern "C" const char global_002CCE20[];

extern "C" void func_002CCEB0(const sceVu0FVECTOR* vectors)
{
    sceVu0FVECTOR* const destination =
        func_0013F9F0(global_002CCE20, 0xD0u, 0x240u, 0x309u, 2u, 6u);
    if (destination != 0) {
        for (uint32_t vector = 0; vector < 4; ++vector) {
            for (uint32_t component = 0; component < 4; ++component)
                destination[vector][component] = vectors[vector][component];
        }
    }
}
