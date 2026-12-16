#include "ee_vu0_types.hpp"

struct GameLeafRecord30C020
{
    uint8_t unknown_00_0F[0x10];
    uint16_t value_10;
    uint16_t value_12;
    float value_14;
    uint8_t unknown_18_1F[8];
    sceVu0FMATRIX matrix_20;
    uint8_t value_60;
};

extern "C" void func_00124C48(float x, float y, float z);
extern "C" void func_001241C8(sceVu0FMATRIX matrix);

extern "C" void func_0030C020(GameLeafRecord30C020* record)
{
    func_00124C48(0.0f, 0.0f, 0.0f);
    record->value_10 = 0u;
    record->value_12 = 0u;
    record->value_14 = 30.0f;
    func_001241C8(record->matrix_20);
    record->value_60 = 0u;
}
