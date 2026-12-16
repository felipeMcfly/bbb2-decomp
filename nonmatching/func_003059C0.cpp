#include "game_record_3057.hpp"

extern "C" void func_003059C0(GameRecord3057* record, int32_t value)
{
    if (value > 0x1000) {
        value = 0x1000;
    }
    record->value_1A = static_cast<int16_t>(value);
}
