#include "game_leaf_wave_slice_drafts.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR* output, float x, float y, float z);
#endif

extern "C" int16_t func_002A4EE0(const GameLeafCollisionTable2A4EE0* table,
                                  const sceVu0FVECTOR* point)
{
    if (table == 0) {
        return -1;
    }

    for (uint32_t index = 0; index < table->count_00; ++index) {
        const GameLeafCollisionRecord2A4EE0* const record = &table->records_04[index];
        sceVu0FVECTOR difference;
        func_00124C48(&difference, (*point)[0] - record->center_x_08,
                      (*point)[1] - record->center_y_0C,
                      (*point)[2] - record->center_z_10);
        if (difference[1] >= -record->extent_y_scale_1C * 1.4f &&
            difference[1] <= record->extent_y_scale_1C * 0.2f &&
            difference[0] >= -record->extent_x_14 * 0.5f &&
            difference[0] <= record->extent_x_14 * 0.5f &&
            difference[2] >= -record->extent_y_18 * 0.5f &&
            difference[2] <= record->extent_y_18 * 0.5f) {
            return static_cast<int16_t>(index + 1);
        }
    }
    return 0;
}
