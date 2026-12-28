// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0026BBE0-0x0026BCEB; not independently validated.
#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" volatile float global_00340308;

#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR*, float, float, float);
#endif
extern "C" float func_00123128(const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123EF0(const sceVu0FVECTOR*, const sceVu0FVECTOR*, sceVu0FVECTOR*);
extern "C" void func_00124200(sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" float func_00122C80(const sceVu0FVECTOR*, const sceVu0FVECTOR*);

extern "C" int32_t func_0026BBE0(const sceVu0FVECTOR* first,
                                  const sceVu0FVECTOR* direction,
                                  const sceVu0FVECTOR* second)
{
    float vertical_difference = first[0][1] - second[0][1];
    sceVu0FVECTOR first_flat;
    sceVu0FVECTOR second_flat;

    if (vertical_difference < 0.0f) {
        vertical_difference = -vertical_difference;
    }
    if (vertical_difference > 5.0f) {
        return 0;
    }

    func_00124C48(&first_flat, first[0][0], -8.0f, first[0][2]);
    func_00124C48(&second_flat, second[0][0], -8.0f, second[0][2]);
    if (func_00123128(&first_flat, &second_flat) > global_00340308) {
        return 0;
    }

    func_00123EF0(&first_flat, &second_flat, &first_flat);
    func_00124200(&first_flat, &first_flat);
    func_00124200(&second_flat, direction);
    return func_00122C80(&first_flat, &second_flat) <= -0.1f ? 1 : 0;
}
