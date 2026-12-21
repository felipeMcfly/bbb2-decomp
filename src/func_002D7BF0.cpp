// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D7BF0-0x002D7C7B; boundary remains provisional.
#include "ee_vu0_types.hpp"

extern "C" void func_00123EF0(void* destination, const void* left, const void* right);
extern "C" float func_00122B70(const void* vector);
extern "C" void func_00124200(void* destination, const void* source);
extern "C" void func_00123FF0(float scale, void* destination, const void* source);
extern "C" void func_00123F20(void* destination, const void* left, const void* right);

extern "C" bool func_002D7BF0(float threshold, sceVu0FVECTOR* value, const sceVu0FVECTOR* step)
{
    sceVu0FVECTOR temporary;
    func_00123EF0(temporary, step, value);
    const float magnitude = func_00122B70(temporary);
    if (threshold >= magnitude)
        return false;

    func_00124200(temporary, temporary);
    func_00123FF0(magnitude - threshold, temporary, temporary);
    func_00123F20(value, value, temporary);
    return true;
}