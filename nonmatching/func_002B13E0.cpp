#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(int32_t (*callback)(void*), int32_t size,
                               int32_t group, uint32_t id, int32_t flags,
                               int32_t mode);

extern "C" void func_002B13E0(sceVu0FMATRIX* matrix, uint32_t value_40,
                               uint32_t value_44, uint32_t value_48,
                               uint32_t value_4C)
{
    uint8_t* const object = reinterpret_cast<uint8_t*>(
        func_0013F9F0(reinterpret_cast<int32_t (*)(void*)>(0x002B12A0u),
                      0x1E0, 0x240, 0x309, 2, 0));
    if (object == 0)
    {
        return;
    }
    sceVu0FMATRIX* const destination = reinterpret_cast<sceVu0FMATRIX*>(object);
    for (int32_t row = 0; row < 4; ++row)
    {
        for (int32_t column = 0; column < 4; ++column)
        {
            (*destination)[row][column] = (*matrix)[row][column];
        }
    }
    *reinterpret_cast<uint32_t*>(object + 0x40) = value_40;
    *reinterpret_cast<uint32_t*>(object + 0x44) = value_44;
    *reinterpret_cast<uint32_t*>(object + 0x48) = value_48;
    *reinterpret_cast<uint32_t*>(object + 0x4C) = value_4C;
}
