#include "game_leaf_records_2e7.hpp"

extern "C" void func_00172740(uint32_t payload);

extern "C" void func_002E01C0(GameLeafDispatchRecord2E* record)
{
    if (record->kind_0E == 1)
    {
        func_00172740(record->payload_08);
    }
}
