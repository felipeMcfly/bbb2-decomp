#include "game_leaf_records_2e7.hpp"

extern "C" void func_001726B0(uint32_t payload, uint32_t object);
extern "C" void func_00164D60(uint32_t object, int32_t enabled);

extern "C" void func_002E0420(GameLeafDispatchRecord2E* record)
{
    if (record->kind_0E == 1) {
        func_001726B0(record->payload_08, record->object_00);
        func_00164D60(record->object_00, 1);
    } else if (record->kind_0E == 0) {
        func_00164D60(record->object_00, 0);
    }
}
