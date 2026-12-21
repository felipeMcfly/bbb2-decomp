#ifndef BLEACH_GAME_LEAF_RECORD_257B_HPP
#define BLEACH_GAME_LEAF_RECORD_257B_HPP

#include "ee_vu0_types.hpp"

// Partial record observed in the 0x00257BB0-0x00257C20 listings. The
// meanings of the words and flag bits are unknown.
struct GameLeafRecord257B
{
    uint32_t value_00;
    uint32_t value_04;
    uint16_t value_08;
    uint8_t unknown_0A_4B[0x42];
    uint16_t flags_4C;
    uint16_t value_4E; // written by function 0x00257DA0
    uint16_t value_50; // written by function 0x00257D70
    uint16_t value_52; // written by function 0x00257D70
    uint16_t value_54; // written by function 0x00257D30
    uint16_t value_56; // written by function 0x00257D10
    uint16_t value_58; // written by function 0x00257D10
    uint16_t value_5A; // written by function 0x00257C90
    uint16_t value_5C; // written by function 0x00257C70
    uint16_t value_5E; // written by function 0x00257C70
};

// Partial object read and updated by function 0x00257520.
struct GameLeafObject257520
{
    uint32_t unknown_00;
    uint32_t value_04;
    uint16_t resource_0C;
    int16_t value_0E;
    uint8_t unknown_10_47[0x38];
    uint8_t flags_48;
    uint8_t unknown_49_487[0x43F];
    uint8_t flags_488;
};


// Payload initialized by function 0x00257AD0 after a 0xA0-byte allocation.
// Field widths and offsets follow its exported INS; meanings remain unknown.
struct GameLeafTaskPayload257AD0
{
    uint16_t value_00;
    uint8_t unknown_02_03[2];
    uint32_t value_04;
    uint32_t value_08;
    uint8_t unknown_0C_8F[0x84];
    uint16_t value_90;
    uint16_t value_92;
    uint32_t value_94;
    uint8_t unknown_98_9F[8];
};

// 0xF0-byte allocation initialized by function 0x00257810. Offsets and
// widths follow its exported INS; field meanings remain provisional.
struct GameLeafTaskPayload257810
{
    uint16_t value_00;
    uint8_t unknown_02_03[2];
    uint32_t value_04;
    uint8_t unknown_08_0F[8];
    sceVu0FMATRIX matrix_10;
    uint32_t resource_50;
    uint8_t unknown_54_DF[0x8C];
    uint8_t value_E0;
    uint8_t unknown_E1_EF[0x0F];
};

// Fields read by 0x00257760. Offsets and widths follow the exported listing.
struct GameLeafObject257760
{
    uint16_t value_00;
    uint16_t unknown_02_03;
    uint16_t value_04;
    uint8_t unknown_06_0B[6];
    uint16_t resource_0C;
    uint8_t unknown_0E_0F[2];
    uint8_t unknown_10_4F[0x40];
    uint32_t resource_50;
    uint8_t unknown_54_5F[0x0C];
    uint8_t state_60[1];
};

// Fields read or updated by 0x002581C0. Flag and counter meanings remain
// provisional; offsets and access widths follow its exported listing.
struct GameLeafObject2581C0
{
    uint8_t unknown_00_1B[0x1C];
    int16_t value_1C;
    uint8_t unknown_1E_4B[0x2E];
    uint16_t flags_4C;
    uint8_t unknown_4E_E3[0x96];
    int16_t value_E4;
    uint8_t unknown_E6_243[0x15E];
    uint16_t flags_244;
    uint8_t unknown_246_25D[0x18];
    uint16_t value_25E;
    uint8_t unknown_260_48E[0x22F];
    uint8_t flags_48F;
    uint8_t unknown_490_4C3[0x34];
    uint8_t flags_4C4;
};

#endif
