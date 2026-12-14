#include "game_record_40978.hpp"

extern "C" uint32_t func_0024BD80()
{
    volatile GameRecord40978* record = reinterpret_cast<volatile GameRecord40978*>(global_00340978);
    if (record == 0) {
        return 0;
    }
    return record->count_36C;
}
