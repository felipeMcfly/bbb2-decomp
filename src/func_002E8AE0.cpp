#include "game_leaf_records_2e7.hpp"

extern "C" bool func_002E7EC0(const GameLeafRecord2E7EC0* record);
extern "C" bool func_002E8060(const GameLeafRecord2E8060* record);

extern "C" bool func_002E8AE0(const GameLeafRecord2E7EC0* record)
{
    if (!func_002E7EC0(record)) {
        const uint8_t* bytes = reinterpret_cast<const uint8_t*>(record);
        const GameLeafRecord2E8060* second_record =
            reinterpret_cast<const GameLeafRecord2E8060*>(bytes + 4);
        return func_002E8060(second_record);
    }
    return true;
}
