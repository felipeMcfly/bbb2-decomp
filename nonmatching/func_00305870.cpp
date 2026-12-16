#include "game_record_3057.hpp"

extern "C" void func_00305870(GameRecord3057* record, uint8_t value_22,
                               uint8_t value_23, uint8_t value_24)
{
    if ((record->flags_25 & 0x12) == 0x02) {
        record->unknown_22_24[0] = value_22;
        record->unknown_22_24[1] = value_23;
        record->unknown_22_24[2] = value_24;
    }
}
