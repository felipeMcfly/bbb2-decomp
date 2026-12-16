#include "game_record_40978.hpp"

extern "C" bool func_0024C230(void)
{
    volatile GameRecord40978* record = reinterpret_cast<volatile GameRecord40978*>(global_00340978);
    return record != 0 && record->state_1A8 == 0;
}