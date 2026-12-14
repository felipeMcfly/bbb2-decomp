#include "game_record_40978.hpp"

extern "C" uint64_t func_0024BCB0()
{
    volatile GameRecord40978* record = reinterpret_cast<volatile GameRecord40978*>(global_00340978);
    if (record == 0) {
        return 0;
    }
    return (static_cast<uint64_t>(record->flags_362) << 58) >> 63;
}
