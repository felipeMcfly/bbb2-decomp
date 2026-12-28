#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_wave_slice_candidates.hpp"

extern "C" {
void func_0030E140(void*);
int32_t func_001319B0();
void func_001235C0(sceVu0FMATRIX*, int32_t, int32_t, int32_t);
float func_00131960();
#ifndef _WIN64
void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
void func_00124C38(sceVu0FMATRIX*, const sceVu0FVECTOR*);
void* func_0016F170(uint32_t, uint32_t);
void func_0027EC70(void*, void*, int32_t, void*, int32_t, int32_t);
}

static int16_t signed_random_12()
{
    uint32_t value = static_cast<uint32_t>(func_001319B0()) & 0xFFF;
    return static_cast<int16_t>(value << 4) >> 4;
}

extern "C" int32_t func_0020AE40(GameLeafObject20AE40* object)
{
    if (*object->active_count_50 < 1)
    {
        object->active_7E = 0;
        object->state_7C = 0;
    }
    else
    {
        object->active_7E = 1;
        object->state_7C = 1;
        if ((func_001319B0() & 1) != 0)
        {
            sceVu0FMATRIX orientation;
            int32_t x_angle = signed_random_12();
            int32_t y_angle = signed_random_12();
            int32_t z_angle = signed_random_12();
            func_001235C0(&orientation, x_angle, y_angle, z_angle);
            float x = (func_00131960() - 0.5f) * 20.0f;
            float y = (func_00131960() - 0.5f) * 20.0f;
            float z = (func_00131960() - 0.5f) * 20.0f;
            sceVu0FVECTOR offset;
            sceVu0FVECTOR position;
            sceVu0FMATRIX transform;
            func_00124C48(x, y, z, &offset);
            func_00123F20(&position, &object->position_30, &offset);
            func_00124C38(&transform, &position);
            void* first = func_0016F170(0x1300, 2);
            void* second = func_0016F170(0x1300, 1);
            func_0027EC70(first, second, 0, &transform, 0, 0);
        }
    }
    func_0030E140(&object->callback_74);
    return 0;
}
