#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" unsigned char global_002A57A0[];
extern "C" void* func_0013F9F0(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_002A5970(uint32_t allocator_owner, uint32_t value_14,
                                const sceVu0FMATRIX* matrix,
                                const sceVu0FVECTOR* vector,
                                uint16_t value_80, uint16_t value_82,
                                float value_7C_float, float value_88)
{
    unsigned char* record = static_cast<unsigned char*>(
        func_0013F9F0(global_002A57A0, 0x90, 0x415, 0x304, allocator_owner, 1));
    if (record == 0)
        return;

    *reinterpret_cast<uint32_t*>(record + 0x14) = value_14;
    *reinterpret_cast<float*>(record + 0x7C) = value_7C_float;
    *reinterpret_cast<uint16_t*>(record + 0x80) = value_80;
    *reinterpret_cast<uint16_t*>(record + 0x82) = value_82;
    *reinterpret_cast<float*>(record + 0x88) = value_88;
    record[0x8C] = static_cast<uint8_t>((record[0x8C] & 0xFE) | 1);

    sceVu0FMATRIX* destination = reinterpret_cast<sceVu0FMATRIX*>(record + 0x20);
    for (uint32_t row = 0; row < 4; ++row)
        for (uint32_t column = 0; column < 4; ++column)
            (*destination)[row][column] = (*matrix)[row][column];
    sceVu0FVECTOR* destinationVector = reinterpret_cast<sceVu0FVECTOR*>(record + 0x60);
    for (uint32_t i = 0; i < 4; ++i)
        (*destinationVector)[i] = (*vector)[i];
}
