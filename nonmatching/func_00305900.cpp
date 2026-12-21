#include "game_record_3057.hpp"

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00305900-0x003059BF; boundary remains provisional.
extern "C" void func_00305900(GameRecord3057* record, uint8_t mask)
{
    uint8_t flags;
    if ((mask & 2u) != 0u && (mask & 4u) != 0u)
        return;

restart_flags:
    flags = record->flags_25;
    if ((mask != 8u) && ((flags & 8u) != 0u))
    {
        record->value_1E_20[0] = 0x80u;
        record->value_1E_20[1] = 0x80u;
        record->value_1E_20[2] = 0x80u;
        goto restart_flags;
    }

    flags = record->flags_25;
    if ((mask != 2u) && ((flags & 2u) != 0u))
    {
        record->unknown_22_24[0] = 0u;
        record->unknown_22_24[1] = 0u;
        record->unknown_22_24[2] = 0u;
        goto check_bit_10;
    }
    if ((mask != 4u) && ((flags & 4u) != 0u))
    {
        record->unknown_22_24[0] = 0u;
        record->unknown_22_24[1] = 0u;
        record->unknown_22_24[2] = 0u;
    }

check_bit_10:
    flags = record->flags_25;
    if ((mask != 0x10u) && ((flags & 0x10u) != 0u))
    {
        record->unknown_22_24[0] = 0u;
        record->unknown_22_24[1] = 0u;
        record->unknown_22_24[2] = 0u;
    }
    record->flags_25 = mask;
}
