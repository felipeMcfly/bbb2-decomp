#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_wave_slice.hpp"
#include "game_leaf_wave_slice_candidates.hpp"

extern "C" {
int32_t func_0027C1A0(void*);
void func_0013F530();
int32_t func_0027DC60(void*, void*);
void* func_00149BF0(void*, int32_t, int32_t);
float func_00131960();
#ifndef _WIN64
void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
void func_00123FF0(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);
uint32_t func_001319B0();
void* func_0016F170(uint32_t, uint32_t);
void func_001C0500(float, void*, void*, const sceVu0FVECTOR*, const sceVu0FVECTOR*, int32_t);
void func_001C06B0(void*);
}

extern "C" int32_t func_001E88D0(GameLeafObject1E88D0* object)
{
    if (func_0027C1A0(reinterpret_cast<uint8_t*>(object) + 0xD0) != 0)
        func_0013F530();
    if (func_0027DC60(&object->subobject_050, object) == 0)
        return 0;

    for (int32_t outer = 0; outer < 2; ++outer)
    {
        for (int32_t inner = 0; inner < 14; ++inner)
        {
            void* resource = func_00149BF0(&object->subobject_050, 0, inner);
            const sceVu0FVECTOR* base_vector = reinterpret_cast<const sceVu0FVECTOR*>(
                reinterpret_cast<const uint8_t*>(resource) + 0x30);
            sceVu0FVECTOR direction;
            for (int32_t lane = 0; lane < 4; ++lane) direction[lane] = (*base_vector)[lane];
            float x = (func_00131960() - 0.5f) * 5.0f;
            float y_random = func_00131960();
            float z_random = func_00131960();
            sceVu0FVECTOR position;
            func_00124C48(x, -3.5f - y_random * 3.0f, (z_random - 0.5f) * 5.0f, &position);
            func_00123FF0(func_00131960() * 0.2f + 0.2f, &position, &position);
            void* allocation = func_0016F170(0xA00, func_001319B0() % 3 + 6);
            uint8_t task_storage[0x80];
            func_001C0500(5.0f, task_storage, allocation, &direction, &position, 10);
            func_001C06B0(task_storage);
        }
    }
    func_0013F530();
    return 0;
}
