#ifndef BLEACH_GAME_LEAF_RECORD_2B_HPP
#define BLEACH_GAME_LEAF_RECORD_2B_HPP

#include "ee_integer_types.hpp"

// Partial object fields observed by function 0x002B1A30. Their meanings
// remain provisional; widths and offsets follow the exported instructions.
struct GameLeafRecord2B1A30
{
    uint8_t unknown_00_7F[0x80];
    uint16_t value_80;
    uint8_t unknown_82_83[2];
    uint32_t value_84;
};

// Partial object fields observed by function 0x002BB950.
struct GameLeafObject2BB950
{
    uint8_t unknown_000_09F[0xA0];
    uint8_t subobject_A0[0x80];
    uint8_t unknown_120_2AD[0x18E];
    uint8_t flags_2AE;
};

#endif