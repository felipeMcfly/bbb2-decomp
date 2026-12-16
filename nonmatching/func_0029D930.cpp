#include "ee_vu0_types.hpp"

extern "C" void func_0029D930(uint8_t* object, const sceVu0FMATRIX matrix,
                               uint32_t value_08, uint32_t value_0C)
{
    object[0x304] = 1;
    *reinterpret_cast<uint32_t*>(object + 0x308) = value_08;
    *reinterpret_cast<uint32_t*>(object + 0x30C) = value_0C;

    float* const destination = reinterpret_cast<float*>(object + 0x310);
    for (uint32_t row = 0; row < 4; ++row) {
        for (uint32_t column = 0; column < 4; ++column)
            destination[row * 4 + column] = matrix[row][column];
    }
}
