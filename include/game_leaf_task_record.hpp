#ifndef BLEACH_GAME_LEAF_TASK_RECORD_HPP
#define BLEACH_GAME_LEAF_TASK_RECORD_HPP
#include "ee_vu0_types.hpp"
// Partial task record from the 0x0025B3xx-0x00260Bxx instruction listings.
// Meanings are provisional; field offsets and widths follow the exported INS.
struct GameLeafTaskRecord
{
    uint32_t unknown_000;
    GameLeafTaskRecord* next_004;
    uint32_t value_008;
    uint16_t value_00C;
    uint8_t unknown_00E_011[4];
    uint8_t id_012;
    uint8_t value_013;
    uint8_t unknown_014_03C[0x29];
    uint8_t flags_03D;
    uint8_t unknown_03E_16F[0x132];
    sceVu0FVECTOR vector_170;
    sceVu0FVECTOR vector_180;
    float value_190;
    float value_194;
    uint8_t unknown_198_243[0xAC];
    uint16_t flags_244;
    uint8_t unknown_246_2DF[0x19A];
    uint32_t value_2E0;
    uint8_t unknown_2E4_484[0x1A1];
    uint8_t flags_485;
    uint8_t unknown_486_491[0x0C];
    uint8_t flags_492;
    uint8_t unknown_493_494[2];
    uint8_t flags_495;
    uint8_t flags_496;
    uint8_t unknown_497;
    uint32_t value_498;
    uint8_t unknown_49C_4B9[0x1E];
    uint8_t flags_4BA;
    uint8_t unknown_4BB;
    uint8_t flags_4BC;
    uint8_t unknown_4BD_4BE[2];
    uint8_t flags_4BF;
};

extern GameLeafTaskRecord* volatile global_003409C8;
#endif
