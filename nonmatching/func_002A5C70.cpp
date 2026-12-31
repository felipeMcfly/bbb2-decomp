#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_00149CA0(uint32_t first, uint32_t index);
extern "C" void func_00123238(sceVu0FMATRIX* matrix, int16_t angle);
extern "C" void func_00123360(sceVu0FMATRIX* matrix, int16_t angle);
extern "C" void func_00124090(sceVu0FMATRIX* out, const sceVu0FMATRIX* first, const sceVu0FMATRIX* second);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, sceVu0FVECTOR* out);
#endif
extern "C" void func_00124100(sceVu0FVECTOR* out, const sceVu0FVECTOR* first, const sceVu0FMATRIX* second);
extern "C" int func_00131920();
extern "C" int func_001319B0();
extern "C" uint16_t func_0026DDC0(int first, int second, int third);
extern "C" uint32_t func_00149BF0(const void* first, const void* second, int index);
extern "C" void func_002A5970(void* object, uint32_t material, uint32_t parameter, const sceVu0FVECTOR* transform, uint32_t first, uint16_t second, float x, float y);

extern "C" void func_002A5C70(void* object, uint32_t* values, int divisor, void* context, void* first, int t0_value, int16_t angle_a, int16_t angle_b, int16_t angle_c, float scale_x, float scale_y, float scale_z, int16_t t1_value, uint16_t t2_value)
{
    const int count = func_00149CA0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)),
                                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(context)));
    if (count <= 0)
        return;

    int index = 0;
    const int half = static_cast<int>(t2_value) >> 1;
    const int quarter = static_cast<int>(t2_value) >> 2;

    do
    {
        sceVu0FMATRIX primary;
        sceVu0FMATRIX secondary;
        sceVu0FVECTOR transform;
        func_00123238(&primary, angle_a);
        func_00123360(&secondary, angle_b);
        func_00124090(&primary, &primary, &secondary);
        func_00124C48(0.0f, scale_y, 0.0f, &transform);
        func_00124100(&transform, &transform, &primary);

        const int step = func_00131920();
        const uint16_t first_index = func_0026DDC0(0, angle_c, step << 2);
        func_00123238(&primary, static_cast<int16_t>(first_index));
        const int second_step = func_00131920();
        func_00123360(&secondary, static_cast<int16_t>(second_step << 2));
        func_00124090(&primary, &primary, &secondary);
        func_00124100(&transform, &transform, &primary);

        const int item_index = func_001319B0();
        (void)func_00149BF0(first, context, index);
        const int pick = func_00131920();
        const uint16_t value_a = func_0026DDC0(t1_value, t1_value, pick);
        const int final_pick = func_00131920();
        const uint16_t value_b = func_0026DDC0(quarter + (static_cast<int>(t2_value) - half),
                                                 static_cast<int>(t2_value) + half - quarter,
                                                 final_pick << 2);
        func_002A5970(object, values[(item_index % divisor)], static_cast<uint32_t>(pick),
                      &transform, static_cast<uint32_t>(value_a), value_b, scale_z, scale_x);
        ++index;
    } while (index < count);
}
