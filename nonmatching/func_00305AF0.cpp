#include "game_leaf_layouts_wave.hpp"

extern "C" uint32_t func_00305AF0(const GameLeafOwner305AF0* owner)
{
    const GameLeafTable305AF0* table = reinterpret_cast<const GameLeafTable305AF0*>(owner->table_00);
    const uint32_t index = static_cast<uint32_t>(owner->index_1C);
    if (index >= table->count_00)
    {
        return 0;
    }

    const uint8_t* cursor = reinterpret_cast<const uint8_t*>(table) + table->offsets_04[index];
    uint32_t count = 1;
    uint16_t value = *reinterpret_cast<const uint16_t*>(cursor);
    while (value != 0x8000)
    {
        if ((value & 0x8000) != 0 && value == 0x8001)
        {
            ++count;
        }
        cursor += 2;
        value = *reinterpret_cast<const uint16_t*>(cursor);
    }
    return count;
}
