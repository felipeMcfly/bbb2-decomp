#include "game_leaf_wave_slice_drafts.hpp"

#ifdef _WIN64
#include "pc_runtime_memory.hpp"
extern "C" ee_address_t func_00125D40(uint32_t);
#endif

extern "C" void func_00124260(void*);
extern "C" void func_0012DE40(sceVu0FVECTOR*, int64_t);
extern "C" void func_0012DCB0(sceVu0FVECTOR*, int64_t);
extern "C" void func_0012D930(sceVu0FMATRIX*, int64_t);
extern "C" void func_0012D650(float, float, float, int64_t);
extern "C" float* func_001C0E40(void);

extern "C" float global_00333AC0[];
extern "C" float global_00333AC4[];
extern "C" float global_00333AC8[];
extern "C" float global_00333ACC[];
extern "C" float global_00333AD0[];
extern "C" float global_00333AD4[];
extern "C" float global_00333AD8[];
extern "C" float global_00333ADC[];
extern "C" float global_00333AE0[];
extern "C" float global_00333AE4[];
extern "C" float global_00333AE8[];
extern "C" float global_00333AEC[];
extern "C" float global_00333AF0[];
extern "C" float global_00333AF4[];
extern "C" float global_00333AF8[];
extern "C" float global_00333AFC[];
extern "C" float global_00333B00[];
extern "C" float global_00333B04[];
extern "C" float global_00333B08[];
extern "C" float global_00333B0C[];
extern "C" const sceVu0FMATRIX global_00333B10;

extern "C" void func_002DF020(GameLeafObject2DF020* object)
{
    object->value_34 = 60.0f;
    object->value_30 = 0.0f;
    func_00124260(object);
    func_00124260(reinterpret_cast<uint8_t*>(object) + 0x10);
    func_00124260(reinterpret_cast<uint8_t*>(object) + 0x20);
    object->value_38 = 1.0f;
    object->value_3C = 0x20;
    object->value_40 = 0x20;
    object->value_44 = 0x20;

#ifdef _WIN64
    struct alignas(16) Inputs {
        sceVu0FVECTOR vectors[5];
        sceVu0FMATRIX matrix;
    };
    const auto address = func_00125D40(sizeof(Inputs));
    if (!address) return;
    auto& input = *bleach::pc::ee_data_pointer<Inputs>(address);
    auto& matrix_values = input.vectors;
    auto& matrix = input.matrix;
#else
    sceVu0FVECTOR matrix_values[5];
    sceVu0FMATRIX matrix;
#endif
    matrix_values[0][0] = global_00333AC0[0];
    matrix_values[0][1] = global_00333AC4[0];
    matrix_values[0][2] = global_00333AC8[0];
    matrix_values[0][3] = global_00333ACC[0];
    matrix_values[1][0] = global_00333AD0[0];
    matrix_values[1][1] = global_00333AD4[0];
    matrix_values[1][2] = global_00333AD8[0];
    matrix_values[1][3] = global_00333ADC[0];
    matrix_values[2][0] = global_00333AE0[0];
    matrix_values[2][1] = global_00333AE4[0];
    matrix_values[2][2] = global_00333AE8[0];
    matrix_values[2][3] = global_00333AEC[0];
    matrix_values[3][0] = global_00333AF0[0];
    matrix_values[3][1] = global_00333AF4[0];
    matrix_values[3][2] = global_00333AF8[0];
    matrix_values[3][3] = global_00333AFC[0];
    matrix_values[4][0] = global_00333B00[0];
    matrix_values[4][1] = global_00333B04[0];
    matrix_values[4][2] = global_00333B08[0];
    matrix_values[4][3] = global_00333B0C[0];
    func_0012DE40(matrix_values, -1);
    func_0012DCB0(matrix_values, -1);
    for (int row = 0; row < 4; ++row) {
        for (int column = 0; column < 4; ++column) {
            matrix[row][column] = global_00333B10[row][column];
        }
    }
    func_0012D930(&matrix, -1);
    func_0012D650(1.0f, 1.0f, 1.0f, -1);

    float* const output = func_001C0E40();
    output[0] = 1.0f;
    output[1] = 1.0f;
    output[2] = 1.0f;
    output[3] = 1.0f;
}
