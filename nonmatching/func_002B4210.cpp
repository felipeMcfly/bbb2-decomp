#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_candidates.hpp"

extern "C" {
int32_t func_0027C1A0(void*);
int32_t func_0027C130(void*);
void func_0013F5A0(const char*);
void func_00123FF0(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);
void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
void func_001241C8(sceVu0FMATRIX*);
void func_00124C38(sceVu0FMATRIX*, const sceVu0FVECTOR*);
void* func_0016F170(uint32_t, uint32_t);
void func_0027EC70(void*, void*, int32_t, void*, int32_t, int32_t);
float func_0030C0D0(const sceVu0FVECTOR*);
uint32_t func_0030C230(float);
void* func_0013F9F0(const char*, int32_t, int32_t, int32_t, int32_t, int32_t);
}

extern "C" int32_t func_002B4210(GameLeafObject2B4210* object)
{
    sceVu0FVECTOR matrix_translation;
    sceVu0FMATRIX transform;
    for (int32_t i = 0; i < 4; ++i) object->vector_010[i] = object->vector_000[i];

    if (func_0027C1A0(&object->subobject_060)) object->unknown_1E0 = 1;
    int32_t state = func_0027C130(&object->subobject_060);
    if (state != 0 && state != 1) object->unknown_1E0 = 1;
    if (object->distance_058 >= 70.0f) object->unknown_1E0 = 1;
    if (object->unknown_1E0 != 0)
    {
        func_0013F5A0(reinterpret_cast<const char*>(0x002B41A0u));
        return 1;
    }

    func_00123FF0(5.0f, &matrix_translation, &object->vector_020);
    func_00123F20(&object->vector_000, &object->vector_000, &matrix_translation);
    object->distance_058 += 5.0f;
    object->elapsed_054 += 5.0f;
    if (object->elapsed_054 >= 10.0f)
    {
        object->elapsed_054 -= 10.0f;
        func_00123FF0(-object->elapsed_054, &matrix_translation, &object->vector_020);
        func_00123F20(&matrix_translation, &object->vector_000, &matrix_translation);
        func_001241C8(&transform);
        func_00124C38(&transform, &matrix_translation);
        void* first = func_0016F170(0x2800, 0);
        void* second = func_0016F170(0x2800, 1);
        func_0027EC70(first, second, 2, &transform, 0, 0);
        float angle = func_0030C0D0(&object->vector_020);
        uint16_t value = static_cast<uint16_t>(func_0030C230(angle));
        void* task = func_0013F9F0(reinterpret_cast<const char*>(0x002B3F80u),
                                   0x1E0, 0x240, 0x309, 2, 6);
        if (task != 0)
        {
            sceVu0FVECTOR* output = reinterpret_cast<sceVu0FVECTOR*>(task);
            for (int32_t i = 0; i < 4; ++i) (*output)[i] = matrix_translation[i];
            *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(task) + 0x1D2) = value;
        }
    }
    ++object->counter_05C;
    return 0;
}
