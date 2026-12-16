#include "game_record_40978.hpp"

extern "C" uint16_t func_0024C150(void)
{
    volatile GameRecord40978* record = reinterpret_cast<volatile GameRecord40978*>(global_00340978);
    return record != 0 ? record->value_1AC : 0;
}