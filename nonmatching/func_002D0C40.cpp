#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" void* func_00149BF0(uint32_t* owner, uint32_t index,
                                uint32_t kind);
extern "C" int32_t func_0014A370(float radius, float* output,
                                 float* position, uint32_t flags);
extern "C" void func_002D0DE0(GameLeafRecord2D0C40* record,
                              int32_t value);
extern "C" void func_001460C0(uint32_t resource);

extern "C" void func_002D0C40(GameLeafRecord2D0C40* record)
{
    uint8_t* const resource = static_cast<uint8_t*>(
        func_00149BF0(record->owner_00, record->index_04, record->kind_08));
    sceVu0FVECTOR* const output = record->output_10;
    sceVu0FVECTOR* const initial = reinterpret_cast<sceVu0FVECTOR*>(
        resource + 0x30);
    for (uint32_t lane = 0; lane != 4; ++lane)
        (*output)[lane] = (*initial)[lane];

    for (int32_t i = 1; i < record->count_0C; ++i) {
        for (uint32_t lane = 0; lane != 4; ++lane)
            output[i][lane] = output[i - 1][lane];
        output[i][1] += 10.0f;

        if ((record->flags_21 & 1u) != 0) {
            sceVu0FVECTOR position;
            sceVu0FMATRIX result;
            for (uint32_t lane = 0; lane != 4; ++lane)
                position[lane] = output[i][lane];
            position[1] -= 10.5f;
            if (func_0014A370(10.5f, result[0], position, 0x880u) != 0) {
                for (uint32_t lane = 0; lane != 4; ++lane)
                    output[i][lane] = result[0][lane];
            }
        }
    }

    func_002D0DE0(record, 0);
    func_001460C0(record->owner_00[1]);
}
