#include "game_leaf_records_2e6.hpp"

extern "C" void func_002E60D0(GameLeafRecord2E6190* record, uint32_t enable)
{
    if (enable == 0) {
        record->value_62 |= 2u;
    } else {
        record->value_62 &= 0xFFFDu;
    }
}
