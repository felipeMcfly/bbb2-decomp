#include "ee_vu0_types.hpp"

struct GameLeafTransformObject27DC60
{
    uint32_t unknown_00;
    void* destination_04;
    void* source_08;
    uint8_t unknown_0C_1F[0x14];
    sceVu0FMATRIX matrix_20;
    uint8_t unknown_60_71[0x12];
    uint8_t flags_72;
};

extern "C" void func_0013F4A0(uint32_t, uint32_t);
extern "C" int32_t func_0024C590(void);
extern "C" int32_t func_0030B3B0(uint32_t, GameLeafTransformObject27DC60*);
extern "C" void func_00124180(float, float, float, sceVu0FVECTOR);
extern "C" void func_001484E0(float, float, float, float);
extern "C" void func_0030B2F0(void*, void*);
extern "C" void func_001460C0(void*);

extern "C" int32_t func_0027DC60(GameLeafTransformObject27DC60* object,
                                  const sceVu0FMATRIX source_matrix)
{
    int32_t result = 0;
    if ((object->flags_72 & 0x20u) != 0u) {
        object->flags_72 = static_cast<uint8_t>(object->flags_72 & 0xFBu);
        func_0013F4A0(0x308u, 0xFFFFu);
    }

    if ((object->flags_72 & 0x10u) != 0u || func_0024C590() == 2) {
        return 1;
    }
    if ((object->flags_72 & 1u) != 0u) {
        return 1;
    }

    result = func_0030B3B0(static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(object->source_08)), object) != 0;
    if (source_matrix != 0) {
        for (uint32_t row = 0; row < 4; ++row) {
            for (uint32_t column = 0; column < 4; ++column) {
                object->matrix_20[row][column] = source_matrix[row][column];
            }
        }
    }
    func_00124180(
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(object->source_08) + 0x50),
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(object->source_08) + 0x54),
        *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(object->source_08) + 0x58),
        object->matrix_20[0]);
    if (object->destination_04 != 0) {
        uint8_t* const source = static_cast<uint8_t*>(object->source_08);
        func_001484E0(*reinterpret_cast<float*>(source + 0x30),
                      *reinterpret_cast<float*>(source + 0x34),
                      *reinterpret_cast<float*>(source + 0x38),
                      *reinterpret_cast<float*>(source + 0x3C));
        func_0030B2F0(object->source_08, object->destination_04);
        sceVu0FMATRIX* const destination = reinterpret_cast<sceVu0FMATRIX*>(
            static_cast<uint8_t*>(object->destination_04) + 0x10);
        for (uint32_t row = 0; row < 4; ++row) {
            for (uint32_t column = 0; column < 4; ++column) {
                (*destination)[row][column] = object->matrix_20[row][column];
            }
        }
        func_001460C0(object->destination_04);
    }
    return result;
}
