#include "game_leaf_layouts_2a.hpp"
#include "pc_native_primitives.hpp"

extern "C" void func_00124200(void* destination, const void* source);
extern "C" float func_0030C0D0(const void* vector);
extern "C" void func_00123408(float value, void* destination);
extern "C" void func_00123E10(void* matrix, const void* vector);
extern "C" void func_00123F20(void* destination, const void* left, const void* right);
extern "C" void func_00123EF0(void* destination, const void* left, const void* right);
extern "C" void func_00124100(void* destination, const void* left, const void* right);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR out, float x, float y, float z);
#endif

extern "C" uint32_t func_00290520(GameLeafBoundsOutput90520* output,
                                     const GameLeafBoundsInput90520* input,
                                     const void* transform)
{
    output->flags_E0 = 0;
    if (input->count_14 == 0)
        return 0;

    sceVu0FVECTOR source;
    sceVu0FMATRIX inverse;
    source[0] = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(transform) + 0x20);
    source[1] = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(transform) + 0x24);
    source[2] = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(transform) + 0x28);
    source[3] = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(transform) + 0x2C);
    func_00124200(source, source);
    func_00123408(func_0030C0D0(source), output->vector_A0);
    func_00123E10(inverse, output->vector_A0);
    output->vector_D0[0] = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(transform) + 0x30);
    output->vector_D0[1] = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(transform) + 0x34);
    output->vector_D0[2] = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(transform) + 0x38);
    output->vector_D0[3] = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(transform) + 0x3C);

    float min_x = 100000.0f;
    float min_y = 100000.0f;
    float min_z = 100000.0f;
    float max_x = -100000.0f;
    float max_y = -100000.0f;
    float max_z = -100000.0f;
    const uint8_t* entry_bytes = reinterpret_cast<const uint8_t*>(input->entries_10);
    for (uint32_t index = 0; index < input->count_14; ++index, entry_bytes += 0x20)
    {
        const float radius = *reinterpret_cast<const float*>(entry_bytes + 0x10);
        func_00123F20(source, entry_bytes, input->transform_0C);
        func_00123EF0(source, source, output->vector_D0);
        func_00124100(source, source, inverse);
        const float x = source[0];
        const float y = source[1];
        const float z = source[2];
        if (x - radius < min_x) min_x = x - radius;
        if (y - radius < min_y) min_y = y - radius;
        if (z - radius < min_z) min_z = z - radius;
        if (x + radius > max_x) max_x = x + radius;
        if (y + radius > max_y) max_y = y + radius;
        if (z + radius > max_z) max_z = z + radius;
    }
    output->extent_8C[0] = (max_x - min_x) * 0.5f;
    output->extent_8C[1] = (max_y - min_y) * 0.5f;
    output->extent_8C[2] = (max_z - min_z) * 0.5f;
    output->center_80[0] = output->extent_8C[0] + min_x;
    output->center_80[1] = output->extent_8C[1] + min_y;
    output->center_80[2] = output->extent_8C[2] + min_z;

    func_00124C48(source, -output->input_rotation_C0, 0.0f, -output->input_rotation_C8);
    func_00124200(source, source);
    output->rotation_98[0] = source[0];
    output->rotation_98[1] = source[2];
    output->flags_E0 = static_cast<uint8_t>((output->flags_E0 & 0xFDu) | 2u);
    return 1;
}
