#ifndef BLEACH_GAME_LEAF_RECORD_30E8_HPP
#define BLEACH_GAME_LEAF_RECORD_30E8_HPP

#include "ee_integer_types.hpp"

// Two words written by the exported setter at 0x0030E870. Their meanings
// are not established; a caller passes a code address and another value.
struct GameLeafRecord30E870
{
    uint8_t unknown_00_17[0x18];
    uint32_t value_18;
    uint32_t value_1C;
};

// Partial layout written by 0x0030E880. Field meanings are unknown.
struct GameLeafRecord30E880
{
    uint8_t unknown_00_07[8];
    uint16_t value_08;
    uint8_t unknown_0A_0B[2];
    uint32_t value_0C;
    uint32_t value_10;
    uint8_t value_14;
    uint8_t value_15;
    uint8_t value_16;
    uint8_t unknown_17;
    uint32_t value_18;
    uint8_t unknown_1C_1F[4];
    uint32_t value_20;
    uint8_t unknown_24_47[0x24];
    uint32_t value_48;
};

#endif
