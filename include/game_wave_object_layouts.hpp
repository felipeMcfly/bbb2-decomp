#ifndef BLEACH_GAME_WAVE_OBJECT_LAYOUTS_HPP
#define BLEACH_GAME_WAVE_OBJECT_LAYOUTS_HPP

#include "ee_integer_types.hpp"

// Partial object layouts from the byte accesses in the current wave.
struct GameWaveObject2589A0
{
    uint8_t unknown_000_421[0x422];
    uint8_t value_422;
    uint8_t unknown_423_494[0x72];
    uint8_t flags_495;
};

struct GameWaveObject26AA30
{
    uint8_t unknown_00_0F[0x10];
    uint32_t value_10;
    uint8_t unknown_14_1D[0x0A];
    uint8_t value_1E;
    uint8_t flags_1F;
    uint8_t flags_20;
    uint8_t flags_21;
    uint8_t flags_22;
    uint8_t flags_23;
    uint8_t unknown_24_4F[0x2C];
    uint32_t value_50;
    uint32_t value_54;
};

struct GameWaveObject27C6F0
{
    uint8_t unknown_00_50[0x51];
    uint8_t state_51;
    uint8_t unknown_52_53[2];
    uint32_t value_54;
    uint8_t unknown_58_16F[0x118];
    uint8_t flags_170;
};

// Partial layout from the byte accesses in function 0x0027C130.
struct GameWaveObject27C130
{
    uint8_t unknown_000_076[0x77];
    uint8_t flags_077;
    uint8_t unknown_078_168[0xF1];
    uint8_t value_169;
};

// Partial object layout shared by the state setters at 0x0027D8F0,
// 0x0027D980, and 0x0027D9B0.
struct GameWaveObject27D8F0
{
    uint8_t unknown_000_068[0x69];
    uint8_t flags_069;
    uint8_t unknown_06A_071[8];
    uint8_t flags_072;
    uint8_t unknown_073_075[3];
    uint8_t flags_076;
};

#endif
