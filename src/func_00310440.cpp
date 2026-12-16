#include "game_leaf_record_3104.hpp"

extern "C" void func_00310440(GameLeafRecord310440* record, int32_t value, void* pointer)
{
    record->value_0C = 0;
    record->value_10 = 0;
    record->value_12 = static_cast<uint16_t>(value);
    record->pointer_08 = pointer;
    record->value_14 = 0;
}
