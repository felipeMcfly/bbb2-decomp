#include "game_record_40978.hpp"

extern "C" void func_0024C3A0(void)
{
    if (global_00340978 != 0) {
        GameRecord40978* record = reinterpret_cast<GameRecord40978*>(global_00340978);
        record->flags_363 = (record->flags_363 & 0xF7) | 0x08;
        record->value_385 = 3;
    }
}
