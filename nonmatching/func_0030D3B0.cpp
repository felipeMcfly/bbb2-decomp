#include "ee_math.hpp"
// Provisional reconstruction from work/current_wave_slice.tsv.
#include "ee_vu0_types.hpp"

extern "C" void func_00123EF0(sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* left,
                               const sceVu0FVECTOR* right);
extern "C" float func_00122C80(const sceVu0FVECTOR* left,
                                const sceVu0FVECTOR* right);
extern "C" float func_00124200(sceVu0FVECTOR* output,
                                const sceVu0FVECTOR* input);
extern "C" void func_00123FF0(float scale, sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* input);
extern "C" void func_00123F20(sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* point,
                               const sceVu0FVECTOR* normal);

extern "C" int32_t func_0030D3B0(float first_radius, float second_radius,
                                  sceVu0FVECTOR* output,
                                  const sceVu0FVECTOR* first_point,
                                  const sceVu0FVECTOR* second_point)
{
    sceVu0FVECTOR difference;
    func_00123EF0(&difference, second_point, first_point);
    const float distance_squared = func_00122C80(&difference, &difference);
    if (first_radius + second_radius <= ee_sqrt(distance_squared)) {
        return 0;
    }

    const float distance = func_00124200(&difference, &difference);
    if (distance > 0.0f) {
        sceVu0FVECTOR first_offset;
        sceVu0FVECTOR second_offset;
        sceVu0FVECTOR midpoint;
        func_00123FF0(first_radius, &first_offset, &difference);
        func_00123F20(&first_offset, &first_offset, first_point);
        func_00123FF0(-second_radius, &second_offset, &difference);
        func_00123F20(&second_offset, &second_offset, second_point);
        func_00123EF0(&midpoint, &second_offset, &first_offset);
        func_00123FF0(0.5f, &midpoint, &midpoint);
        func_00123F20(output, &midpoint, &first_offset);
    } else {
        for (int i = 0; i < 4; ++i) {
            (*output)[i] = (*first_point)[i];
        }
    }
    return 1;
}
