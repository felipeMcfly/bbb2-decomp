#ifndef BLEACH_GAME_RECORD_3057_HPP
#define BLEACH_GAME_RECORD_3057_HPP

#include "ee_integer_types.hpp"

// Partial record layout from signed halfword and byte accesses in functions
// 0x003057C0-0x00305830 and 0x003058A0-0x003058D0. Field meanings remain unknown.
struct GameRecord3057
{
    uint8_t unknown_00_17[0x18];
    int16_t value_18;
    int16_t value_1A;
    int16_t value_1C;
    uint8_t value_1E_20[3];
    uint8_t value_21;
    uint8_t unknown_22_24[3];
    uint8_t flags_25;
    int8_t value_26;
    int8_t value_27;
};

// Object initialized by function 0x00305A20. The resource words and fields
// from +0x14 through +0x27 follow its exported INS; meanings remain provisional.
struct GameLeafObject305A20
{
    uint32_t value_00;
    uint32_t resource_04;
    uint32_t resource_08;
    uint8_t unknown_0C_13[8];
    int16_t value_14;
    int16_t value_16;
    int16_t value_18;
    int16_t value_1A;
    int16_t value_1C;
    uint8_t value_1E_20[3];
    uint8_t value_21;
    uint8_t unknown_22_24[3];
    uint8_t flags_25;
    int8_t value_26;
    int8_t value_27;
};

#endif
