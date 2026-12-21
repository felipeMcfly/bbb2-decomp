#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" float func_00131960();

extern "C" void func_002E8320(GameLeafRecord2E84B0* record)
{
    int16_t* coordinates = reinterpret_cast<int16_t*>(record);
    const float percentage = static_cast<float>(record->value_07) / 100.0f;
    coordinates[2] = static_cast<int16_t>(static_cast<int32_t>(coordinates[2]) * percentage);
    if (coordinates[2] == 0)
    {
        coordinates[0] = 0;
        coordinates[1] = 0;
        return;
    }

    coordinates[0] = static_cast<int16_t>(static_cast<int32_t>(coordinates[2]) * (func_00131960() - 0.5f));
    coordinates[1] = static_cast<int16_t>(static_cast<int32_t>(coordinates[2]) * (func_00131960() - 0.5f));
    if (record->value_06 == 2)
        coordinates[1] = 0;
    else if (record->value_06 == 1)
        coordinates[0] = 0;
}
