#include "game_leaf_records_2e7.hpp"

extern "C" void func_0030A720(void*);

extern "C" void func_002E74A0(GameLeafRecord2E74A0* record)
{
    func_0030A720(record->resource_00);
    if (record->resource_04 != 0) {
        func_0030A720(record->resource_04);
    }
}
