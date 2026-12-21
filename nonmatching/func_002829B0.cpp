#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_002829B0(const sceVu0FMATRIX matrix, uint8_t value)
{
    uint8_t* record = static_cast<uint8_t*>(func_0013F9F0(0x282820, 0xC0, 0x415, 0x304, 2, 0));
    if (record == 0)
        return;

    record[0xB2] = value;
    sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(record + 0x20);
    for (int i = 0; i < 4; ++i) {
        destination[i][0] = matrix[i][0];
        destination[i][1] = matrix[i][1];
        destination[i][2] = matrix[i][2];
        destination[i][3] = matrix[i][3];
    }
}