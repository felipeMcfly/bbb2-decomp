#include "ee_vu0_types.hpp"

struct GameLeafRelativeLookupTable2EA8F0
{
    uint32_t unknown_00;
    uint32_t count_04;
    uint32_t values_08[1];
};

extern "C" void* func_002EA8F0(const GameLeafRelativeLookupTable2EA8F0* table,
                                uint32_t index, int32_t key)
{
    if (table == 0 || key == -1)
    {
        return 0;
    }

    const uint32_t count = table->count_04;
    const uint32_t* keys = table->values_08;
    uint8_t* base = reinterpret_cast<uint8_t*>(const_cast<GameLeafRelativeLookupTable2EA8F0*>(table));

    if (index != 0xFFFFFFFFu)
    {
        if (index >= count)
        {
            return 0;
        }
        return base + keys[count + index];
    }

    for (uint32_t i = 0; i < count; ++i)
    {
        if (static_cast<int32_t>(keys[i]) == key)
        {
            return base + keys[count + i];
        }
    }
    return 0;
}
