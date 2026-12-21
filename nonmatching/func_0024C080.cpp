#include "game_record_40978.hpp"
extern "C" uint32_t* func_002C6D20(void);
extern "C" uint16_t func_0024C080(void)
{
    GameRecord40978* const record = reinterpret_cast<GameRecord40978*>(static_cast<uintptr_t>(global_00340978));
    if (record == 0) return 0;
    const uint32_t flags = func_002C6D20()[0];
    if ((flags & 0x04000000u) != 0) return record->value_364;
    if ((flags & 0x08000000u) != 0) return record->count_366;
    if ((flags & 0x10000000u) != 0) return record->value_36A;
    if ((flags & 0x40000000u) != 0) return record->count_368;
    return 0;
}
