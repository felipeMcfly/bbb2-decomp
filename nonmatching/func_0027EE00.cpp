#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" void* func_0013F9F0(const void* table, uint32_t size,
                                 uint32_t alignment, uint32_t key,
                                 uint32_t flags, uint32_t mode);
extern "C" void func_001241C8(sceVu0FMATRIX* matrix);
extern "C" uint8_t global_0027E440[];

extern "C" void func_0027EE00(uint32_t key, uint32_t value_c4,
                                 uint32_t value_c8, uint16_t value_d4,
                                 const sceVu0FMATRIX* source_matrix,
                                 uint32_t value_c0, uint16_t value_d6)
{
    const uint32_t flags = (key & 0xFFFFu) == 0x30Bu ? 0x4000u : 2u;
    GameLeafObject27E920* object = static_cast<GameLeafObject27E920*>(
        func_0013F9F0(global_0027E440, 0xE0, 0x415, key, flags,
                      value_c0 == 0 ? 1u : 3u));
    if (object == 0)
    {
        return;
    }

    object->value_C4 = value_c4;
    object->value_C8 = value_c8;
    object->value_D4 = value_d4;

    sceVu0FMATRIX* destination = reinterpret_cast<sceVu0FMATRIX*>(
        reinterpret_cast<uint8_t*>(object) + 0x80);
    if (source_matrix == 0)
    {
        func_001241C8(destination);
    }
    else
    {
        uint32_t row;
        uint32_t column;
        for (row = 0; row < 4; ++row)
        {
            for (column = 0; column < 4; ++column)
            {
                (*destination)[row][column] = (*source_matrix)[row][column];
            }
        }
    }

    object->value_C0 = value_c0;
    object->value_D6 = value_d6;
}
