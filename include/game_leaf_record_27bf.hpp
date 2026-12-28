#ifndef BLEACH_GAME_LEAF_RECORD_27BF_HPP
#define BLEACH_GAME_LEAF_RECORD_27BF_HPP

#include "ee_vu0_types.hpp"

// Partial linked record updated by function 0x0027BFB0. Offsets and widths
// follow the exported instruction listing; field meanings remain provisional.
struct GameLeafRecord27BFB0
{
#ifdef _WIN64
    uint32_t unknown_000;
    ee_address_t next_004;
#else
    GameLeafRecord27BFB0* next_004;
#endif
    uint8_t unknown_008_017[0x10];
    uint8_t value_018;
    uint8_t unknown_019_147[0x12F];
    uint32_t value_148;
    uint32_t value_14C;
    sceVu0FVECTOR vector_150;
    float value_160;
    uint8_t unknown_164_16F[0x0C];
    uint8_t flags_170;
    uint8_t unknown_171_173[3];
};

// Partial owner and 0x30-byte entries accessed by function 0x0027C5C0.
// The count, base pointer word and entry offsets follow its exported INS.
struct GameLeafObject27C5C0
{
    uint8_t unknown_00_1D[0x1E];
    uint8_t count_1E;
    uint8_t unknown_1F_27[9];
    uint32_t entries_28;
};

struct GameLeafEntry27C5C0
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR vector_10;
    uint8_t unknown_20_23[4];
    uint16_t type_24;
    uint8_t unknown_26_2F[0x0A];
};

#endif
