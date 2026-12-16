#ifndef BLEACH_GAME_LEAF_COUNTERS_B_HPP
#define BLEACH_GAME_LEAF_COUNTERS_B_HPP

#include "ee_integer_types.hpp"

// Byte fields observed in the exported leaves around 0x002B4Bxx.
struct GameLeafCounter2B4
{
    uint8_t unknown_000_2A8[0x2A9];
    uint8_t value_2A9;
    uint8_t value_2AA;
    uint8_t flags_2AB;
};

// Byte fields observed in the exported leaves around 0x002B8Dxx-0x002B8Fxx.
struct GameLeafCounter2B8
{
    uint8_t unknown_000_A6F[0xA70];
    uint8_t flags_A70;
    uint8_t value_A71;
    uint8_t value_A72;
    uint8_t value_A73;
    uint8_t flags_A74; // bit 0 read by function 0x002B8D30
    uint8_t value_A75; // incremented by function 0x002B8CE0
    uint8_t unknown_A76_AA1[0x2C];
    uint8_t flags_AA2; // bits 2 and 1 cleared by functions 0x002B8C10 and 0x002B8C50
};

// Byte fields observed in the exported leaves around 0x002BADxx.
struct GameLeafCounter2BAD
{
    uint8_t unknown_00_12[0x13];
    uint8_t value_13;
    uint8_t flags_14; // bit 0 read and written by function 0x002BAD80
};

#endif
