#include "game_record_40978.hpp"

extern "C" GameRecord40978* func_0024C610(void);

extern "C" void func_002C6340(int32_t index)
{
    GameRecord40978* const record = func_0024C610();
    const uint32_t slot = 0xFFFFFFFFu - static_cast<uint32_t>(index);
    if (record != 0 && slot < 8) {
        record->flags_C8[slot] |= 1;
    }
}