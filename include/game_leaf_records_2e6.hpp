#ifndef BLEACH_GAME_LEAF_RECORDS_2E6_HPP
#define BLEACH_GAME_LEAF_RECORDS_2E6_HPP

#include "ee_integer_types.hpp"

// Partial records from the stores at 0x002E6190 and load at 0x002E8FE0.
// Field meanings remain unknown; offsets and widths follow the listing.
struct GameLeafRecord2E6190
{
    uint8_t unknown_00_5F[0x60];
    int16_t value_60;
    uint16_t value_62; // word updated by function 0x002E60D0
    uint8_t unknown_64_7A[0x17];
    uint8_t value_7B;
};

struct GameLeafRecord2E8FE0
{
    uint8_t unknown_00_56[0x57];
    uint8_t flags_57;
};

#endif
