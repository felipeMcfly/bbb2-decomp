#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_object_1ee660.hpp"

extern "C" int32_t func_00245A10(uint32_t);
extern "C" int32_t func_002459A0(uint32_t);
extern "C" void func_0024B870();
extern "C" void func_0013F530();
extern "C" uint32_t func_00247FB0();
extern "C" int32_t func_00246D10(int32_t, int32_t, uint32_t);
extern "C" int32_t func_00246DA0(int32_t, uint32_t, uint32_t);
extern "C" int32_t func_001319B0();
extern "C" int32_t func_00131960();
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
extern "C" int32_t func_0014A370(float, sceVu0FVECTOR*, const sceVu0FVECTOR*, int32_t, int32_t);
extern "C" void func_00123360(void*, int32_t);
extern "C" void func_00124C38(const void*, const sceVu0FVECTOR*);
extern "C" void func_001EEEE0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);

extern "C" int32_t func_001EE8D0(GameLeafObject1EE660* object)
{
    if (func_00245A10(*object->array_10) == 0) {
        func_0024B870();
        func_0013F530();
        return 0;
    }
    if (func_002459A0(*object->array_10) != 0) {
        func_0024B870();
        func_0013F5A0(0x001EE860);
        return 0;
    }
    if (object->count_1C > 0) {
        --object->count_1C;
        return 0;
    }

    uint32_t points[4];
    uint32_t total_bytes = func_00247FB0();
    int32_t count = func_00246D10(0, 0, total_bytes) >> 2;
    if (count == 0) return 0;
    uint32_t index = static_cast<uint32_t>(func_001319B0()) % static_cast<uint32_t>(count) << 2;
    for (int i = 0; i < 4; ++i) {
        uint32_t table = func_00247FB0();
        points[i] = static_cast<uint32_t>(func_00246DA0(0, index & 0xFFFF, table));
        ++index;
    }
    float min_x = 0.0f, max_x = 0.0f, min_z = 0.0f, max_z = 0.0f;
    for (int i = 0; i < 4; ++i) {
        const float* p = reinterpret_cast<const float*>(static_cast<uintptr_t>(points[i]));
        if (i == 0) { min_x = max_x = p[0]; min_z = max_z = p[2]; }
        else {
            if (p[0] < min_x) min_x = p[0];
            if (p[0] > max_x) max_x = p[0];
            if (p[2] < min_z) min_z = p[2];
            if (p[2] > max_z) max_z = p[2];
        }
    }
    sceVu0FVECTOR position;
    func_00124C48((max_x - min_x) * static_cast<float>(func_00131960()) + min_x,
                  -1000.0f,
                  (max_z - min_z) * static_cast<float>(func_00131960()) + min_z,
                  &position);
    sceVu0FVECTOR output;
    if (func_0014A370(10000.0f, &output, &position, 0x880, 1) != 0) {
        uint8_t matrix[0x40];
        func_00123360(matrix, (func_001319B0() & 1) ? -0x800 : 0x800);
        func_00124C38(matrix, &position);
        func_001EEEE0(matrix, object->value_00,
                      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object->array_04)),
                      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object->array_0C)),
                      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object->array_10)));
    }
    object->count_1C = static_cast<uint32_t>(func_001319B0() % 10 + 10);
    return 0;
}
