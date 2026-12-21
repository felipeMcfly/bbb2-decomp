#ifndef BLEACH_GAME_LEAF_RECORDS_2E6_HPP
#define BLEACH_GAME_LEAF_RECORDS_2E6_HPP

#include "ee_integer_types.hpp"

// Partial record written by function 0x002E6FB0. Field offsets and widths
// follow its exported instruction listing; meanings remain provisional.
struct GameLeafRecord2E6FB0
{
    uint32_t owner_00;
    uint8_t unknown_04_43[0x40];
    uint16_t value_44;
    uint16_t angle_46;
    uint16_t mode_48;
    uint16_t value_4A;
    uint8_t flags_4C;
};

// Halfword fields written by the exported listing for 0x002E6900; offsets
// and widths are supported by that listing, while their meanings are unknown.
struct GameLeafRecord2E6900
{
    uint8_t unknown_00_63[0x64];
    uint16_t flags_64;
    int16_t value_66;
    int16_t value_68;
    uint8_t unknown_6A_6D[4];
    int16_t value_6E;
    int16_t value_70;
    int16_t value_72;
    int16_t value_74;
    int16_t value_76;
    int16_t value_78;
};

// Partial records from the stores at 0x002E6190 and load at 0x002E8FE0.
// Field meanings remain unknown; offsets and widths follow the listing.
struct GameLeafRecord2E6190
{
    uint8_t unknown_00_5F[0x60];
    int16_t value_60;
    uint16_t value_62; // word updated by function 0x002E60D0
    uint8_t unknown_64_7A[0x17];
    uint8_t value_7B;
};

struct GameLeafRecord2E8FE0
{
    uint8_t unknown_00_56[0x57];
    uint8_t flags_57;
};

#endif
