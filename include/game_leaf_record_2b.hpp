#ifndef BLEACH_GAME_LEAF_RECORD_2B_HPP
#define BLEACH_GAME_LEAF_RECORD_2B_HPP

#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

// Allocation fields written by 0x002B4500. The allocator size is 0x1F0;
// only the first 0x54 bytes have field evidence in the exported listing.
struct GameLeafPayload2B4500
{
    sceVu0FVECTOR vector_00;
    uint8_t unknown_10_1F[0x10];
    sceVu0FVECTOR vector_20;
    uint32_t values_40[5];
};

// Allocation fields written by 0x002B52D0. The allocator size is 0x2B0;
// only the first 0x54 bytes have field evidence in the exported listing.
struct GameLeafPayload2B52D0
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR vector_10;
    uint8_t unknown_20_2F[0x10];
    sceVu0FVECTOR vector_30;
    uint32_t values_40[5];
};

// Partial object fields observed by function 0x002B1A30. Their meanings
// remain provisional; widths and offsets follow the exported instructions.
struct GameLeafRecord2B1A30
{
    uint8_t unknown_00_7F[0x80];
    uint16_t value_80;
    uint8_t unknown_82_83[2];
    uint32_t value_84;
};

// Partial object fields observed by function 0x002BB950.
struct GameLeafObject2BB950
{
    uint8_t unknown_000_09F[0xA0];
    uint8_t subobject_A0[0x80];
    uint8_t unknown_120_2AD[0x18E];
    uint8_t flags_2AE;
};

// Partial task object accessed by 0x002BCC80. Offsets and widths follow its
// exported INS; field meanings remain provisional.
struct GameLeafObject2BCC80
{
    uint8_t unknown_00_1F[0x20];
    uint8_t unknown_20_2F[0x10];
    uint32_t value_30;
    uint32_t value_34;
    uint8_t unknown_38_E3[0xAC];
    uint8_t subobject_E4[0x0A];
    uint8_t state_EE;
    uint8_t unknown_EF_15F[0x71];
    uint8_t subobject_160[0xA0];
    uint8_t unknown_200_2B2[0xB3];
    uint8_t state_2B3;
    uint8_t unknown_2B4;
    uint8_t flags_2B5;
    uint8_t unknown_2B6_2B7[2];
};

// Resource words tested by the compact checks at 0x002BE660, 0x002BE8E0,
// and 0x002C0150. Their ownership and meaning remain provisional.
struct GameLeafResourceCheckObject
{
    uint8_t unknown_00_0B[0x0C];
    uint32_t resource_0C;
    uint8_t unknown_10_17[8];
    uint32_t resource_18;
};

// Partial fields observed in the state update at 0x002B41A0. Meanings remain
// unknown; offsets and widths follow its exported instruction listing.
struct GameLeafRecord2B41A0
{
    uint8_t unknown_00_5B[0x5C];
    uint16_t counter_5C;
    uint8_t unknown_5E_1E0[0x183];
    uint8_t flags_1E1;
};

// Fields updated by function 0x002B11D0; names remain provisional.
struct GameLeafObject2B11D0
{
    uint8_t unknown_00_77[0x78];
    uint8_t* resource_78;
    uint8_t unknown_7C_1CF[0x154];
    uint16_t countdown_1D0;
    uint16_t progress_1D2;
};

// Allocation payload initialized by function 0x002BB2A0.
struct GameLeafPayload2BB2A0
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    uint32_t values_20[4];
    uint16_t countdown_30;
    uint8_t unknown_32_33[2];
    uint32_t value_34;
    void* value_38;
};

// Partial object initialized by function 0x002BB7A0. The embedded
// subobjects, resource words and offsets follow its exported INS listing.
struct GameLeafObject2BB7A0
{
    uint8_t unknown_00_03[4];
    uint32_t value_04;
    uint8_t unknown_08_0F[8];
    uint8_t subobject_10[0x10];
    uint8_t subobject_20[0x10];
    uint32_t value_30;
    uint32_t value_34;
    uint32_t resource_38;
    uint32_t value_3C;
    uint8_t unknown_40_4F[0x10];
    uint8_t subobject_50[0x190];
    uint8_t subobject_1E0[1];
};

#endif
