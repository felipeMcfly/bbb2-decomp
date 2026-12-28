#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_candidates.hpp"

extern "C" uint32_t func_00245A10(uint32_t);
extern "C" uint32_t func_002459A0(uint32_t);
extern "C" void func_0024B870(void);
extern "C" uint32_t func_00247FB0(void);
extern "C" int32_t func_00246D10(uint32_t, uint32_t, uint32_t);
extern "C" const float* func_00246DA0(uint32_t, uint32_t, uint32_t);
extern "C" int32_t func_001319B0(void);
extern "C" float func_00131960(void);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR);
#endif
extern "C" void func_00123EF0(sceVu0FVECTOR, sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" uint32_t func_0014A370(float, sceVu0FVECTOR, sceVu0FVECTOR, uint32_t, uint32_t);
extern "C" void func_002254A0(sceVu0FVECTOR, sceVu0FVECTOR, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0013F530(void);
extern "C" void func_0013F5A0(uint32_t);

extern "C" uint32_t func_00224BD0(GameLeafEffect24BD0* effect)
{
    uint32_t context;
    uint32_t point_index;
    uint32_t i;
    int32_t count;
    int32_t random_value;
    float minimum_x;
    float maximum_x;
    float minimum_z;
    float maximum_z;
    const float* point;
    float random_x;
    float random_z;
    sceVu0FVECTOR candidate;
    sceVu0FVECTOR hit;
    sceVu0FVECTOR direction;

    if (func_00245A10(effect->arguments_00[3]) == 0)
    {
        func_0024B870();
        func_0013F530();
        return 0;
    }
    if (func_002459A0(effect->arguments_00[3]) != 0)
    {
        func_0024B870();
        func_0013F5A0(0x00224B60u);
        return 0;
    }
    if (effect->countdown_10 > 0)
    {
        --effect->countdown_10;
        return 0;
    }

    context = func_00247FB0();
    count = func_00246D10(0, 0, context) >> 2;
    if (count == 0)
        return 0;

    for (i = 0; i < 10; ++i)
    {
        random_value = func_001319B0();
        point_index = (static_cast<uint32_t>(random_value) % static_cast<uint32_t>(count)) << 2;
        for (uint32_t j = 0; j < 4; ++j)
        {
            context = func_00247FB0();
            point = func_00246DA0(0, (point_index + j) & 0xFFFFu, context);
            if (j == 0)
            {
                minimum_x = maximum_x = point[0];
                minimum_z = maximum_z = point[2];
            }
            else
            {
                if (point[0] < minimum_x) minimum_x = point[0];
                if (point[0] > maximum_x) maximum_x = point[0];
                if (point[2] < minimum_z) minimum_z = point[2];
                if (point[2] > maximum_z) maximum_z = point[2];
            }
        }

        random_x = minimum_x + (maximum_x - minimum_x) * func_00131960();
        random_z = minimum_z + (maximum_z - minimum_z) * func_00131960();
        func_00124C48(random_x, -1000.0f, random_z, candidate);
        if (func_0014A370(9900.0f, hit, candidate, 0x880u, 1u) != 0)
        {
            candidate[1] = hit[1] - (func_00131960() * 100.0f + 70.0f);
            func_00124C48(0.0f, 1.0f, 0.0f, direction);
            func_002254A0(candidate, direction, effect->arguments_00[0],
                          effect->arguments_00[1], effect->arguments_00[2],
                          effect->arguments_00[3]);
        }
    }
    effect->countdown_10 = func_001319B0() % 0x3C + 0x78;
    return 0;
}
