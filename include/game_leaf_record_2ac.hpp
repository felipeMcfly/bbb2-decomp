#ifndef BLEACH_GAME_LEAF_RECORD_2AC_HPP
#define BLEACH_GAME_LEAF_RECORD_2AC_HPP

#include "ee_vu0_types.hpp"

// Partial record allocated by function 0x002AC640. Field meanings are
// unknown; the word and byte stores follow its exported instruction listing.
struct GameLeafRecord2AC640
{
    uint8_t unknown_00_27[0x28];
    uint32_t value_28;
    uint8_t value_2C;
};

// Partial object passed to function 0x002AC390. The resource words and
// discriminator are named by offset; semantic meanings remain provisional.
struct GameLeafObject2AC390
{
    uint32_t unknown_00;
    uint32_t resource_04;
    uint8_t unknown_08_13[0x0C];
    uint32_t destination_14;
    uint32_t resource_18;
    uint8_t unknown_1C_2B[0x10];
    uint8_t mode_2C;
    uint8_t unknown_2D;
    uint8_t value_2E;
};
// Partial object initialized by 0x002AC7D0 and read by 0x002AC770. The
// transform and scalar field offsets follow their exported instruction listings.
struct GameLeafObject2AC770
{
    sceVu0FMATRIX transform_00;
    uint8_t unknown_40_41[2];
    uint16_t value_42;
    uint16_t value_44;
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
// Partial object updated by function 0x002AC9C0. Overlapping bytes at +0x40
// are viewed as a transform lane by the setup call and as a halfword selector.
struct GameLeafObject2AC9C0
{
    uint8_t unknown_00_33[0x34];
    union
    {
        sceVu0FVECTOR transform_34;
        struct
        {
            uint8_t unknown_34_3F[0x0C];
            uint16_t selector_40;
        } view_40;
    };
    uint8_t unknown_44_6D[0x2A];
    uint8_t state_6E;
    uint8_t unknown_6F_1A7[0x139];
    uint32_t value_1A8;
};

struct GameLeafObject2ACContext
{
    uint8_t unknown_000_007[8];
    uint32_t value_008;
    uint8_t unknown_00C_2DF[0x2D4];
    uint32_t value_2E0;
    uint8_t unknown_2E4_4C3[0x1E0];
    uint8_t flags_4C4;
};
#endif

