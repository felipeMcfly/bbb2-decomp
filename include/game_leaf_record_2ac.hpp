#ifndef BLEACH_GAME_LEAF_RECORD_2AC_HPP
#define BLEACH_GAME_LEAF_RECORD_2AC_HPP

#include "ee_integer_types.hpp"

// Partial record allocated by function 0x002AC640. Field meanings are
// unknown; the word and byte stores follow its exported instruction listing.
struct GameLeafRecord2AC640
{
    uint8_t unknown_00_27[0x28];
    uint32_t value_28;
    uint8_t value_2C;
};

// Partial object read by function 0x002AC770; the byte at 0x46 controls
// whether the three-float update is called.
struct GameLeafObject2AC770
{
    uint8_t unknown_00_45[0x46];
    uint8_t flags_46;
};

// Partial object used by function 0x002AC900; only the subobject at +0x34
// is identified by the exported listing.
struct GameLeafObject2AC900
{
    uint8_t unknown_00_33[0x34];
    uint8_t subobject_34[1];
};

// Partial object used by function 0x002AC960; accessed words and byte flag
// follow its exported instruction listing, with meanings still unknown.
struct GameLeafObject2AC960
{
    uint32_t pointer_00;
    uint32_t value_04;
    uint8_t unknown_08_1A3[0x19C];
    uint8_t flags_1A4;
};

#endif
