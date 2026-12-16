#include "ee_integer_types.hpp"

extern "C" uint32_t* func_00315370(void* table, uint32_t index)
{
    if (table == 0)
    {
        return 0;
    }
    uint8_t* bytes = reinterpret_cast<uint8_t*>(table);
    const uint32_t count = *reinterpret_cast<const uint32_t*>(bytes);
    if (index < count)
    {
        return reinterpret_cast<uint32_t*>(bytes + 4 + index * 8);
    }
    return 0;
}
