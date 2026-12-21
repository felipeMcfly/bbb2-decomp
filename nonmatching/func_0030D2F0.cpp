#include "ee_vu0_types.hpp"

extern "C" void func_0030D3B0(sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* point,
                               const sceVu0FVECTOR* normal);

extern "C" void func_0030D2F0(sceVu0FVECTOR* output,
                              const sceVu0FVECTOR* start,
                              const sceVu0FVECTOR* end,
                              const sceVu0FVECTOR* normal)
{
    const float dx = (*end)[0] - (*start)[0];
    const float dy = (*end)[1] - (*start)[1];
    const float dz = (*end)[2] - (*start)[2];
    const float numerator = dx * (*normal)[0] + dy * (*normal)[1] + dz * (*normal)[2]
                          - dx * (*start)[0] - dy * (*start)[1] - dz * (*start)[2];
    const float denominator = dx * dx + dy * dy + dz * dz;
    const float fraction = numerator / denominator;

    if (fraction < 0.0f) {
        func_0030D3B0(output, start, normal);
    } else if (fraction > 1.0f) {
        func_0030D3B0(output, end, normal);
    } else {
        sceVu0FVECTOR point;
        point[0] = (*start)[0] + dx * fraction;
        point[1] = (*start)[1] + dy * fraction;
        point[2] = (*start)[2] + dz * fraction;
        point[3] = (*end)[3];
        func_0030D3B0(output, &point, normal);
    }
}
