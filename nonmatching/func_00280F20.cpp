#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" void* func_00149BF0(uint32_t, uint32_t, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
extern "C" int32_t func_0014A370(float, sceVu0FMATRIX, const sceVu0FVECTOR*, uint32_t, uint32_t);
extern "C" void func_001241C8(sceVu0FMATRIX);
extern "C" void func_00124C38(sceVu0FMATRIX, const sceVu0FMATRIX);
extern "C" void func_0027EC40(uint32_t, uint32_t, uint32_t, sceVu0FMATRIX, uint32_t, uint32_t);

struct GameLeafPointTest2A
{
    float height_00;
    uint8_t tested_04;
};

extern "C" uint32_t func_00280F20(float radius, GameLeafPointTest2A* point,
                                    uint32_t context, const uint16_t* key,
                                    uint32_t owner, uint32_t callback, uint16_t kind)
{
    uint32_t result = 0;
    void* record = func_00149BF0(context, key[0], key[1]);
    if (point->tested_04 == 0 && point->height_00 < *reinterpret_cast<float*>(
            static_cast<uint8_t*>(record) + 0x34)) {
        sceVu0FVECTOR origin;
        func_00124C48(*reinterpret_cast<float*>(static_cast<uint8_t*>(record) + 0x30),
                      point->height_00,
                      *reinterpret_cast<float*>(static_cast<uint8_t*>(record) + 0x38),
                      &origin);
        sceVu0FMATRIX transform;
        float distance = radius + (*reinterpret_cast<float*>(
            static_cast<uint8_t*>(record) + 0x34) - point->height_00);
        if (func_0014A370(distance, transform, &origin, 0x880, 1) != 0) {
            point->tested_04 = 1;
            sceVu0FMATRIX result_matrix;
            func_001241C8(result_matrix);
            func_00124C38(result_matrix, transform);
            func_0027EC40(owner, callback, kind, result_matrix, 0, 0);
            result = 1;
        }
    }
    return result;
}
