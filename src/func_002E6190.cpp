#include "game_leaf_records_2e6.hpp"

extern "C" void func_002E6190(float value, GameLeafRecord2E6190* record, uint8_t byte_value)
{
    record->value_60 = static_cast<int16_t>(static_cast<int32_t>(value));
    record->value_7B = byte_value;
}
