#ifndef BLEACH_GAME_LEAF_RECORD_277_HPP
#define BLEACH_GAME_LEAF_RECORD_277_HPP

#include "ee_integer_types.hpp"

// Partial nested record from the exported access in function 0x00277150.
// Field meaning is unknown; only the pointer and byte offsets are observed.
struct GameLeafNestedByte277
{
    uint8_t unknown_00_A3[0xA4];
    uint8_t value_A4;
};

struct GameLeafOwner277
{
    uint8_t unknown_000_293[0x294];
    GameLeafNestedByte277* nested_294;
};

#endif
