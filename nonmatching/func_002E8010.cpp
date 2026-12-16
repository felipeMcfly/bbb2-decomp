#include "game_leaf_records_2e7.hpp"

extern "C" void func_002E8010(GameLeafRecord2E8060* record,
                               uint8_t value_03,
                               uint8_t value_04,
                               uint8_t value_05,
                               uint32_t value_06)
{
    if (record != 0)
    {
        record->unknown_00_05[3] = value_03;
        record->unknown_00_05[4] = value_04;
        record->unknown_00_05[5] = value_05;
        record->value_06 = static_cast<uint16_t>(value_06);
        if (value_06 == 0)
        {
            record->unknown_00_05[0] = record->unknown_00_05[3];
            record->unknown_00_05[1] = record->unknown_00_05[4];
            record->unknown_00_05[2] = record->unknown_00_05[5];
        }
    }
}
