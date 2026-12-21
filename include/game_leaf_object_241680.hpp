#ifndef BLEACH_GAME_LEAF_OBJECT_241680_HPP
#define BLEACH_GAME_LEAF_OBJECT_241680_HPP

#include "ee_integer_types.hpp"

// Partial object initialized by function 0x00241680. Field widths and offsets
// follow the exported instruction listing; meanings remain provisional.
struct GameLeafObject241680
{
    uint8_t unknown_000_19F[0x1A0];
    struct Entry
    {
        uint32_t value_00;
        int16_t value_04;
        uint8_t value_06;
        uint8_t unknown_07;
    } entries_1A0[4];
    uint8_t value_1C0;
    uint8_t unknown_1C1_1C3[3];
    uint32_t value_1C4;
    uint32_t value_1C8;
    uint32_t value_1CC;
    uint32_t value_1D0;
    uint32_t value_1D4;
    uint32_t value_1D8;
    uint32_t sentinel_1DC;
    uint32_t sentinel_1E0;
    uint32_t sentinel_1E4;
    uint32_t sentinel_1E8;
    uint8_t value_1EC;
    uint8_t value_1ED;
    uint8_t unknown_1EE_1EF[2];
};

#endif
