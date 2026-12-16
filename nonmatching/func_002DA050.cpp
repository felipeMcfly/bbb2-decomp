#include "game_leaf_layouts_2d.hpp"

extern "C" void func_002DA050(GameRecordDA050* record, uint8_t value, uint32_t selector)
{
    if (record != 0) {
        record->value_B6 = value;
        record->value_B2 = static_cast<int16_t>(selector);
        if (selector == 0) {
            record->value_B5 = record->value_B6;
        }
    }
}
