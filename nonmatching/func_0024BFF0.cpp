#include "game_record_40978.hpp"

extern "C" uint16_t func_0024BFF0(void)
{
    volatile GameRecord40978* record = reinterpret_cast<volatile GameRecord40978*>(global_00340978);
    return record != 0 ? record->value_36A : 0;
}