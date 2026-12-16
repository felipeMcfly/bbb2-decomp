#include "ee_integer_types.hpp"

extern "C" uint32_t* func_00315320(const uint32_t* table, uint32_t group,
                                    uint32_t item)
{
    if (table == 0 || group >= table[0])
    {
        return 0;
    }

    const uint32_t entry = 1 + group * 2;
    if (item >= table[entry + 1])
    {
        return 0;
    }

    const uint8_t* base = reinterpret_cast<const uint8_t*>(table);
    return reinterpret_cast<uint32_t*>(
        const_cast<uint8_t*>(base + table[entry] + item * 0x10));
}
