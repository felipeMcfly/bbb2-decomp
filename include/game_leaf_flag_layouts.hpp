#ifndef BLEACH_GAME_LEAF_FLAG_LAYOUTS_HPP
#define BLEACH_GAME_LEAF_FLAG_LAYOUTS_HPP

#include "ee_integer_types.hpp"

// Reads the signed halfwords at 0x1C and 0xE4 in 0x0025A310 and 0x0025A440.
struct GameLeafRecord25A
{
    uint8_t unknown_00_1B[0x1C];
    int16_t value_1C;
    uint8_t unknown_1E_E3[0xC6];
    int16_t value_E4;
};

// The paired accessors at 0x0025E740 and 0x0025E750 test the byte at 0x4C0.
struct GameLeafFlags25E7
{
    uint8_t unknown_000_4BF[0x4C0];
    uint8_t flags_4C0;
};

// The paired accessors at 0x0026A920 and 0x0026A930 test the byte at 0x21.
struct GameLeafFlags26A9
{
    uint8_t unknown_00_20[0x21];
    uint8_t flags_21;
};

// The setter at 0x0026A8B0 updates the low two bits at offset 0x20 while
// preserving the upper state bits.
struct GameLeafFlags26A8
{
    uint8_t unknown_00_1F[0x20];
    uint8_t flags_20;
};

// The flag accessors at 0x0026D820-0x0026D920 use the byte at 0x1C.
struct GameLeafFlags26D8
{
    uint8_t unknown_00_1B[0x1C];
    uint8_t flags_1C;
};

// The 0x00279840-0x00279890 accessors use a byte at 0xA78.
struct GameLeafFlags2798
{
    uint8_t unknown_000_A77[0xA78];
    uint8_t flags_A78;
};

// The 0x0027D8D0-0x0027D940 accessors write bytes at 0x72 and 0x76.
struct GameLeafFlags27D8
{
    uint8_t unknown_00_71[0x72];
    uint8_t flags_072;
    uint8_t unknown_73_75[3];
    uint8_t flags_076;
};

// The pair at 0x0027DAF0 and 0x0027DB10 clears and sets bit zero at 0x69.
struct GameLeafFlags27DA
{
    uint8_t unknown_00_68[0x69];
    uint8_t flags_69;
};

#endif
