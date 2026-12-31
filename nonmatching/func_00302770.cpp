#include "ee_vu0_types.hpp"

struct GameLeafPosition302770
{
    uint8_t unknown_00_5F[0x60];
    float value_60;
    float value_64;
};

extern "C" uint32_t func_0012E090(int32_t selector);
extern "C" void func_0012C890(void* object, int32_t zero);

extern "C" void func_00302770(void* object, const GameLeafPosition302770* position)
{
    sceVu0FMATRIX matrix;
    sceVu0FMATRIX* scratch;
    int row;
    int column;

    scratch = reinterpret_cast<sceVu0FMATRIX*>(static_cast<uintptr_t>(func_0012E090(-1)));
    for (row = 0; row < 4; ++row)
    {
        for (column = 0; column < 4; ++column)
        {
            matrix[row][column] = (*scratch)[row][column];
        }
    }
    matrix[3][0] += position->value_60;
    matrix[3][1] += position->value_64;

    scratch = reinterpret_cast<sceVu0FMATRIX*>(static_cast<uintptr_t>(func_0012E090(-1)));
    for (row = 0; row < 4; ++row)
    {
        for (column = 0; column < 4; ++column)
        {
            (*scratch)[row][column] = matrix[row][column];
        }
    }
    func_0012C890(object, 0);
}