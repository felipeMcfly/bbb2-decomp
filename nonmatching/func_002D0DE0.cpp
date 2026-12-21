#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" uint32_t func_00149BF0(uint32_t, uint32_t, uint32_t);
extern "C" float func_00123128(const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_001240D0(sceVu0FVECTOR*, const sceVu0FVECTOR*, uint32_t);
extern "C" int32_t func_0014A370(float, sceVu0FVECTOR*, const sceVu0FVECTOR*, int32_t, int32_t);
extern "C" void func_00123EF0(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" float func_00122B70(const sceVu0FVECTOR*);
extern "C" void func_00124200(sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123FF0(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_002D1100(uint32_t, GameLeafRecord2D0C40*, const sceVu0FVECTOR*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124090(uint32_t, void*, uint32_t);
extern "C" const uint32_t global_00333340[];

extern "C" void func_002D0DE0(GameLeafRecord2D0C40* record, int32_t animate)
{
    sceVu0FVECTOR base[3];
    const uint32_t* constants = global_00333340;
    if ((record->flags_21 & 0x80) != 0) {
        for (int i = 0; i < 3; ++i)
            func_001240D0(&base[i], reinterpret_cast<const sceVu0FVECTOR*>(constants + i * 4),
                          record->kind_08);
    }
    uint32_t previous = 0;
    for (int32_t i = 0; i < record->count_0C; ++i) {
        uint32_t index = record->index_04 + static_cast<uint32_t>(i * 2);
        uint32_t first = func_00149BF0(reinterpret_cast<uintptr_t>(record->owner_00),
                                       record->kind_08, index);
        sceVu0FVECTOR* first_point = reinterpret_cast<sceVu0FVECTOR*>(static_cast<uintptr_t>(first) + 0x30);
        uint32_t second = func_00149BF0(reinterpret_cast<uintptr_t>(record->owner_00), record->kind_08, index + 1);
        float distance = func_00123128(first_point,
            reinterpret_cast<const sceVu0FVECTOR*>(static_cast<uintptr_t>(second) + 0x30));
        sceVu0FVECTOR* output = record->output_10 + i;
        if (previous != 0) {
            sceVu0FVECTOR* old_point = reinterpret_cast<sceVu0FVECTOR*>(static_cast<uintptr_t>(previous));
            for (int component = 0; component < 4; ++component) (*first_point)[component] = (*old_point)[component];
        }
        if (animate != 0) {
            output[0][1] += reinterpret_cast<float*>(record)[6];
            if ((record->flags_21 & 1) == 0) {
                if (output[0][1] > 0.0f) output[0][1] = 0.0f;
            } else {
                sceVu0FVECTOR hit;
                if (func_0014A370(0.5f + reinterpret_cast<float*>(record)[6], &hit, output, 0x880, 1) != 0)
                    for (int component = 0; component < 4; ++component) (*output)[component] = hit[component];
            }
        }
        if ((record->flags_21 & 0x80) != 0) {
            sceVu0FVECTOR temp;
            func_00123EF0(&temp, &base[i % 3], output);
            float length = func_00122B70(&temp);
            func_00124200(&temp, &temp);
            func_00123FF0(0.07f * length, &temp, &temp);
            func_00123F20(output, &temp, output);
        }
        sceVu0FVECTOR transform;
        func_00123EF0(&transform, output, first_point);
        func_00124200(&transform, &transform);
        func_00123FF0(distance, &transform, &transform);
        func_00123F20(&transform, &transform, first_point);
        for (int component = 0; component < 4; ++component) (*output)[component] = transform[component];
        func_002D1100(first, record, first_point);
        uint8_t matrix[0x40];
        func_00123408(4.708f, matrix);
        func_00124090(first, matrix, first);
        previous = reinterpret_cast<uintptr_t>(output);
    }
}
