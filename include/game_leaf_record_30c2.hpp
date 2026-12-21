#ifndef BLEACH_GAME_LEAF_RECORD_30C2_HPP
#define BLEACH_GAME_LEAF_RECORD_30C2_HPP

#include "ee_integer_types.hpp"

// Partial table shape observed in function 0x0030C270. The signed count is
// at offset 0 and records begin at 0x10 with a 0x28-byte stride.
struct GameLeafRecord30C270
{
    uint8_t unknown_00_1F[0x20];
    uint16_t value_20;
    uint16_t value_22;
    uint8_t unknown_24_27[4];
};

struct GameLeafTable30C270
{
    int16_t count_00;
    uint8_t unknown_02_0F[0x0E];
    GameLeafRecord30C270 records[1];
};

#endif
