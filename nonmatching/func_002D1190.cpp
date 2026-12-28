// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D1190-0x002D129B; not independently validated.
#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_layouts_2d.hpp"

#ifndef _WIN64
extern "C" void func_0011C0B0(void*, uint32_t, uint32_t);
#endif
extern "C" void* func_00125CB0(uint32_t);
extern "C" uint8_t* func_00149BF0(uint32_t, uint32_t, uint32_t);

extern "C" void func_002D1190(GameLeafRecord2D1190* record,
                               uint32_t value_00,
                               uint32_t value_04,
                               uint32_t value_08,
                               int32_t point_count,
                               uint8_t flags)
{
    func_0011C0B0(record, 0u, 0x24u);
    record->value_00 = value_00;
    record->value_04 = value_04;
    record->value_08 = value_08;
    record->point_count_0C = point_count;
    record->flags_20 = flags;

    record->points_10 = static_cast<sceVu0FVECTOR*>(
        func_00125CB0(static_cast<uint32_t>(point_count << 4)));
    record->index_storage_14 = static_cast<uint32_t*>(
        func_00125CB0(static_cast<uint32_t>(point_count << 2)));

    uint8_t* source = func_00149BF0(record->value_00,
                                    record->value_04,
                                    record->value_08 + 1u);
    const sceVu0FVECTOR* initial = reinterpret_cast<const sceVu0FVECTOR*>(source + 0x30);
    record->points_10[0][0] = (*initial)[0];
    record->points_10[0][1] = (*initial)[1];
    record->points_10[0][2] = (*initial)[2];
    record->points_10[0][3] = (*initial)[3];

    for (int32_t i = 1; i < point_count; ++i) {
        record->points_10[i][0] = record->points_10[i - 1][0];
        record->points_10[i][1] = record->points_10[i - 1][1];
        record->points_10[i][2] = record->points_10[i - 1][2];
        record->points_10[i][3] = record->points_10[i - 1][3];
        record->points_10[i][1] += 10.0f;
    }
}
