#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(int32_t (*callback)(void*), int32_t size,
                               int32_t group, uint32_t id, int32_t flags,
                               int32_t mode);

extern "C" void func_002AE460(uint32_t value, sceVu0FMATRIX* matrix,
                               uint32_t value_70, uint32_t value_74,
                               uint32_t value_78)
{
    uint8_t* const object = reinterpret_cast<uint8_t*>(
        func_0013F9F0(reinterpret_cast<int32_t (*)(void*)>(0x002AE370u),
                      0x290, 0x240, 0x309, 2, 6));
    if (object == 0)
    {
        return;
    }
    sceVu0FMATRIX* const destination = reinterpret_cast<sceVu0FMATRIX*>(object + 0x10);
    for (int32_t row = 0; row < 4; ++row)
    {
        for (int32_t column = 0; column < 4; ++column)
        {
            (*destination)[row][column] = (*matrix)[row][column];
        }
    }
    *reinterpret_cast<uint32_t*>(object) = value;
    *reinterpret_cast<uint32_t*>(object + 0x70) = value_70;
    *reinterpret_cast<uint32_t*>(object + 0x74) = value_74;
    *reinterpret_cast<uint32_t*>(object + 0x78) = value_78;
}
