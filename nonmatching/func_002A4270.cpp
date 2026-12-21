#include "ee_integer_types.hpp"

struct GameLeafRecord2A4270
{
    uint8_t unknown_00_0B[0x0C];
    int16_t links_0C[8];
    uint16_t flags_1C;
    uint8_t count_1E;
    uint8_t unknown_1F;
};

extern "C" int32_t func_002A4270(
    GameLeafRecord2A4270* records,
    int16_t row,
    int16_t column,
    int16_t parent_index,
    int16_t column_index,
    int16_t* output_parent,
    int16_t* output_record)
{
    int32_t result = 0;
    int16_t current = records[parent_index].links_0C[column_index];
    while (current != -1)
    {
        GameLeafRecord2A4270* record = records + current;
        if ((record->flags_1C & 0x4000) != 0)
        {
            result = 1;
        }
        else if (record->count_1E - 1 == column)
        {
            *output_parent = parent_index;
            *output_record = current;
            result = 2;
        }

        if (result != 0)
        {
            break;
        }

        const int16_t previous = current;
        if (record->count_1E - 1 == row)
        {
            current = record->links_0C[column_index];
            parent_index = previous;
        }
        else
        {
            current = -1;
        }
    }
    return result;
}
