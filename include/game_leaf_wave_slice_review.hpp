#ifndef BLEACH_GAME_LEAF_WAVE_SLICE_REVIEW_HPP
#define BLEACH_GAME_LEAF_WAVE_SLICE_REVIEW_HPP

#include "ee_vu0_types.hpp"

// Partial state views used by the 0x00243940 and 0x00244C60 routines.
// Offsets and access widths come from their exported INS listings; meanings
// remain provisional.
struct GameLeafObject243940
{
    uint8_t unknown_000_0AF[0xB0];
    uint16_t item_ids_0B0[0x14];
    uint8_t item_count_0D8;
    uint8_t unknown_0D9_12E[0x56];
    uint8_t flag_12F;
    uint8_t unknown_130_2CB[0x19C];
    uint32_t resource_2CC;
    uint8_t unknown_2D0_2D7[8];
    uint8_t flags_2D8;
};

struct GameLeafObject244C60
{
    int32_t state_00;
    uint8_t value_04;
    uint8_t unknown_05_17[0x13];
    uint16_t value_18;
    uint8_t unknown_1A_12B[0x112];
    uint8_t flags_12C;
    uint8_t flags_12D;
    uint8_t unknown_12E_130[3];
    uint8_t flags_131;
    uint8_t flags_132;
    uint8_t unknown_133_2C3[0x191];
    int32_t value_2C4;
    int32_t value_2C8;
};

// The three floats at +0xF4 are output scales written by 0x00249150.
struct GameLeafObject249150
{
    uint8_t unknown_000_0F3[0xF4];
    float scale_0F4;
    float scale_0F8;
    float scale_0FC;
};

#endif
