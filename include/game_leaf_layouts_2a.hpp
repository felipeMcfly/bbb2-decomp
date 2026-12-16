#ifndef BLEACH_GAME_LEAF_LAYOUTS_2A_HPP
#define BLEACH_GAME_LEAF_LAYOUTS_2A_HPP

#include "ee_vu0_types.hpp"

// Destination fields written by function 0x002AD3E0. Field meanings remain
// unknown; offsets and widths follow its exported instruction listing.
struct GameLeafObject2AD3E0
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    float value_30;
    uint16_t value_34;
    uint16_t value_36;
    uint8_t flags_38;
};

// Allocated 0x1C-byte record written by functions 0x002AE720 and
// 0x002AE770. Field meaning remains unknown.
struct GameLeafObject2AE6C0
{
    uint8_t unknown_00_17[0x18];
    uint32_t value_18;
};

// Partial layouts from exported accesses in functions 0x00290500 and
// 0x002A3150. Field meanings remain unknown.
struct GameLeafListNode90500
{
    GameLeafListNode90500* next;
    uint8_t unknown_04_0B[8];
    uint8_t state_0C;
    uint8_t unknown_0D_0F[3];
    uint32_t value_10;
};

struct GameLeafRecord2A3150
{
    uint8_t unknown_000_941[0x942];
    uint8_t value_942;
    uint8_t value_943;
    uint8_t unknown_944_947[4];
    uint16_t value_948;
    uint16_t value_94A;
    uint16_t value_94C;
};

// Counted key/value table walked by function 0x002A0370. Field meanings are
// unknown; widths and the eight-byte entry stride follow the exported INS.
struct GameLeafLookupEntry2A0370
{
    uint32_t key_00;
    uint32_t value_04;
};

struct GameLeafLookupTable2A0370
{
    uint32_t count_00;
    GameLeafLookupEntry2A0370 entries_04[1];
};

// Partial object accessed by functions 0x002A10C0 and 0x002A10F0.
// Names remain unknown; offsets and widths follow their exported listings.
struct GameLeafObject2A10
{
    uint32_t unknown_00;
    uint32_t value_04;
    uint8_t unknown_08_13[0x0C];
    uint8_t member_14[1];
};

// Partial objects from the accesses in functions 0x002A7500 and 0x002A8350.
// Field meanings remain unknown; offsets and widths follow the exported INS.
struct GameLeafObject2A7500
{
    uint8_t unknown_00_03[4];
    uint32_t value_04;
    uint8_t unknown_08_17[0x10];
    uint32_t value_18;
};

struct GameLeafObject2A8350Subobject
{
    uint8_t unknown_00_1D[0x1E];
    uint8_t state_1E;
    uint8_t unknown_1F_5F[0x41];
};

struct GameLeafObject2A8350
{
    uint8_t unknown_000_29F[0x2A0];
    GameLeafObject2A8350Subobject subobject_2A0;
    uint32_t pointer_300;
};

#endif
