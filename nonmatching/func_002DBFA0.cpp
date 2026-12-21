#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" void* func_002DB4C0(int16_t, uint32_t);
extern "C" sceVu0FMATRIX* func_002D7D10(void*, int16_t, int16_t);

extern "C" void func_002DBFA0(void* object)
{
    unsigned char* bytes = static_cast<unsigned char*>(object);
    int16_t firstId = *reinterpret_cast<int16_t*>(bytes + 4);
    int16_t secondId = *reinterpret_cast<int16_t*>(bytes + 0xA);
    void* first = firstId == -1 ? 0 : func_002DB4C0(firstId, 1);
    void* second = secondId == -1 ? 0 : func_002DB4C0(secondId, 0);

    if (first != 0) {
        sceVu0FMATRIX* transform = func_002D7D10(first,
            *reinterpret_cast<int16_t*>(bytes + 6), *reinterpret_cast<int16_t*>(bytes + 8));
        sceVu0FMATRIX* destination = reinterpret_cast<sceVu0FMATRIX*>(bytes + 0x10);
        for (uint32_t row = 0; row < 4; ++row)
            for (uint32_t column = 0; column < 4; ++column)
                (*destination)[row][column] = (*transform)[row][column];
    }
    if (second != 0) {
        sceVu0FMATRIX* transform = func_002D7D10(second,
            *reinterpret_cast<int16_t*>(bytes + 0xC), *reinterpret_cast<int16_t*>(bytes + 0xE));
        sceVu0FMATRIX* destination = reinterpret_cast<sceVu0FMATRIX*>(bytes + 0x50);
        for (uint32_t row = 0; row < 4; ++row)
            for (uint32_t column = 0; column < 4; ++column)
                (*destination)[row][column] = (*transform)[row][column];
    }
}