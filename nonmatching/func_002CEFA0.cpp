#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

// Allocation fields and matrix offsets follow the INS in the local wave listing.
// Their semantic names remain provisional.
struct GameLeafArenaTask2CEFA0
{
    uint8_t unknown_00_0F[0x10];
    uint32_t value_10;
    uint32_t value_14;
    uint32_t value_18;
    uint32_t value_1C;
    uint8_t unknown_20_33[0x14];
    uint32_t value_34;
    uint32_t value_38;
    uint8_t unknown_3C_1BF[0x184];
    sceVu0FMATRIX matrix_1C0;
};

extern const uint8_t global_002CEE50[];
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_002CEFA0(uint32_t p0, uint32_t p1, const sceVu0FMATRIX matrix,
                               uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6)
{
    GameLeafArenaTask2CEFA0* task = static_cast<GameLeafArenaTask2CEFA0*>(
        func_0013F9F0(global_002CEE50, 0x210, 0x240, 0x309, 2, 6));
    if (task != 0) {
        uint32_t row;
        uint32_t column;
        for (row = 0; row < 4; ++row) {
            for (column = 0; column < 4; ++column) {
                task->matrix_1C0[row][column] = matrix[row][column];
            }
        }
        task->value_10 = p3;
        task->value_14 = p4;
        task->value_18 = p5;
        task->value_1C = p6;
        task->value_34 = p0;
        task->value_38 = p1;
    }
}