#ifndef BLEACH_GAME_LEAF_RECORD_30E8_HPP
#define BLEACH_GAME_LEAF_RECORD_30E8_HPP

#include "ee_integer_types.hpp"

// Initialization fields written by function 0x0030E7E0. Values are raw
// words where INS stores IEEE-754 constants; semantic names remain unknown.
struct GameLeafObject30E7E0
{
    uint8_t unknown_00_07[8];
    uint8_t value_08;
    uint8_t value_09;
    uint8_t unknown_0A_0B[2];
    uint16_t value_0C;
    uint16_t value_0E;
    uint32_t value_10;
    uint32_t value_14;
    uint32_t value_18;
    uint8_t unknown_1C_47[0x2C];
    uint32_t value_48;
    uint32_t value_4C;
    uint32_t value_50;
    uint32_t value_54;
    uint8_t unknown_58_5B[4];
    uint16_t value_5C;
    uint16_t value_5E;
    uint8_t unknown_60_67[8];
    uint32_t value_68;
};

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

// Partial record read by function 0x002F5980. The resource words and two
// halfwords follow its exported loads; field meanings remain provisional.
struct GameLeafRecord2F5980
{
    uint32_t resource_00;
    uint32_t enabled_04;
    uint8_t unknown_08_0B[4];
    uint16_t table_index_0C;
    uint16_t value_0E;
};

#endif
