#include "game_leaf_records_2e7.hpp"

extern "C" void func_00172660(uint32_t payload);

extern "C" void func_002E0370(GameLeafDispatchRecord2E* record)
{
    if (record->kind_0E == 1)
    {
        func_00172660(record->payload_08);
    }
}
