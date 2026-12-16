#include "game_leaf_records_2e7.hpp"

extern "C" void func_002E7E90(GameLeafRecord2E7FD0* record, uint8_t value, uint32_t selector)
{
    if (record != 0) {
        record->unknown_01 = value;
        record->value_02 = static_cast<uint16_t>(selector);
        if (selector == 0) {
            record->value_00 = record->unknown_01;
        }
    }
}
