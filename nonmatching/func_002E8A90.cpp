#include "game_leaf_records_2e7.hpp"
#include "ee_integer_types.hpp"

extern "C" void func_002E8A90(GameLeafRecord2E8A90* record,
                               uint32_t mask,
                               uint16_t value_10,
                               uint16_t value_12,
                               uint16_t value_14,
                               uint16_t value_16)
{
    mask &= 0xFFu;
    if ((mask & 1u) != 0) {
        record->value_10 = value_10;
    }
    if ((mask & 2u) != 0) {
        record->value_12 = value_12;
    }
    if ((mask & 4u) != 0) {
        record->value_14 = value_14;
    }
    if ((mask & 8u) != 0) {
        record->value_16 = value_16;
    }
}
