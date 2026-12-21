// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D1100-0x002D118F; boundary validation is pending.
#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" void func_00123EF0(sceVu0FVECTOR* destination,
                               const sceVu0FVECTOR* left,
                               const sceVu0FVECTOR* right);
extern "C" void func_00124200(sceVu0FVECTOR* destination,
                              const sceVu0FVECTOR* source);
extern "C" void func_00122B50(sceVu0FVECTOR* destination,
                              const sceVu0FVECTOR* left,
                              const sceVu0FVECTOR* right);

extern "C" void func_002D1100(GameLeafTransformResult2D1100* output,
                               const GameLeafOwner2D1100* owner,
                               const sceVu0FVECTOR* first_vector,
                               const sceVu0FVECTOR* second_vector)
{
    sceVu0FVECTOR normalized;
    sceVu0FVECTOR combined;
    const sceVu0FVECTOR* source = &owner->handle_00->resource_04->vector_30;

    func_00123EF0(&normalized, second_vector, first_vector);
    func_00124200(&normalized, &normalized);
    func_00122B50(&combined, source, &normalized);

    for (uint32_t i = 0; i != 4; ++i) {
        output->vectors[0][i] = combined[i];
        output->vectors[1][i] = (*source)[i];
        output->vectors[2][i] = normalized[i];
    }
    output->vectors[0][3] = 0.0f;
    output->vectors[1][3] = 0.0f;
    output->vectors[2][3] = 0.0f;
}
