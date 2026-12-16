#include "game_leaf_records_2e7.hpp"

extern "C" GameLeafLookupRow2E52C0* func_002EA750(int32_t row, int32_t column);

extern "C" uint32_t func_002E52C0(int32_t row, int32_t column)
{
    GameLeafLookupRow2E52C0* table = func_002EA750(row, column);
    uint32_t values = table[row].values_04;
    return *reinterpret_cast<uint32_t*>(values + column * 4);
}
