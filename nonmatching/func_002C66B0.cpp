#include "game_record_40978.hpp"

extern "C" GameRecord40978* func_0024C610(void);

extern "C" uint8_t func_002C66B0(int32_t index)
{
    GameRecord40978* const record = func_0024C610();
    if (record == 0 || index >= 4) {
        return 0;
    }
    if (index < 0) {
        const uint32_t slot = 0xFFFFFFFFu - static_cast<uint32_t>(index);
        return record->flags_C0[slot];
    }
    return record->values_064[index];
}