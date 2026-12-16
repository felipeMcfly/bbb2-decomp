#include "game_leaf_records_2e7.hpp"

extern "C" void func_002E7B00(GameLeafRecord2E7B00* record,
                               uint16_t mask, int32_t enabled)
{
    if (enabled != 0) {
        record->value_0A = static_cast<uint16_t>(record->value_0A | mask);
    } else {
        record->value_0A = static_cast<uint16_t>(record->value_0A &
                                                  static_cast<uint16_t>(~mask));
    }
}
