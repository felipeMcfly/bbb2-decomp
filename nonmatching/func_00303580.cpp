#include "ee_vu0_types.hpp"

#include <bit>

extern "C" uint32_t func_00303990(uint32_t index);
extern "C" void* func_00137D70(uint32_t resource);
extern "C" void* func_002EA8F0(void* table, uint32_t index, int32_t key);
extern "C" void* func_002EA8B0(void* record, int32_t mode);
extern "C" sceVu0FMATRIX* func_002D7D10(void* object, uint32_t first,
                                           uint32_t second);
extern "C" void func_001241C8(sceVu0FVECTOR matrix[3]);
extern "C" void func_00123788(float x, float y, float z, void* matrix);
extern "C" void func_00124048(sceVu0FMATRIX* destination,
                                sceVu0FVECTOR matrix[3],
                                sceVu0FMATRIX* source);

extern "C" bool func_00303580(void* object, uint32_t resource_index,
                                 int32_t selector,
                                 sceVu0FMATRIX* destination)
{
    if (selector > 0x4F)
    {
        selector += selector < 0x51 ? 1 : 2;
    }

    void* table = func_00137D70(func_00303990(resource_index));
    void* record = func_002EA8F0(table, 0xFFFFFFFFu, selector);
    if (record == 0)
    {
        return false;
    }
    record = func_002EA8B0(record, 0);
    if (record == 0)
    {
        return false;
    }

    const uint32_t* words = static_cast<const uint32_t*>(record);
    sceVu0FMATRIX* source = func_002D7D10(object, words[0], words[1]);
    uint32_t row;
    uint32_t column;
    for (row = 0; row < 4; ++row)
    {
        for (column = 0; column < 4; ++column)
        {
            (*destination)[row][column] = (*source)[row][column];
        }
    }

    sceVu0FMATRIX scratch;
    func_001241C8(scratch);
    func_00123788(std::bit_cast<float>(words[5]), std::bit_cast<float>(words[6]),
                 std::bit_cast<float>(words[7]), scratch);
    func_00124048(destination, scratch, destination);
    return true;
}
