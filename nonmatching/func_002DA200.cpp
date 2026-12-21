#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" uint32_t func_002DA200(GameRecordDA1B0* record,
                                   uint32_t mask, int32_t operation)
{
    if (record == 0)
    {
        return 0;
    }
    if (operation == 2)
    {
        return record->flags_88 & mask;
    }
    if (operation == 1)
    {
        record->flags_88 |= mask;
    }
    else if (operation == 0)
    {
        record->flags_88 &= ~mask;
    }
    return 0;
}