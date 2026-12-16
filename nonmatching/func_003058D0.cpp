#include "game_record_3057.hpp"

extern "C" void func_003058D0(GameRecord3057* record, uint8_t value_1E,
                                uint8_t value_1F, uint8_t value_20)
{
    if ((static_cast<uint8_t>(record->flags_25) & 0x08u) == 0)
    {
        record->value_1E_20[0] = value_1E;
        record->value_1E_20[1] = value_1F;
        record->value_1E_20[2] = value_20;
    }
}
