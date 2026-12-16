#ifndef BLEACH_GAME_LEAF_RECORDS_299B_HPP
#define BLEACH_GAME_LEAF_RECORDS_299B_HPP

#include "ee_vu0_types.hpp"

// Partial record views from the exported instructions at 0x00299220, 0x00299840,
// 0x00299B10,
// 0x00299B60, 0x00299BB0, 0x0029A500, 0x0029B260, and 0x0029B300.
// Field meanings are provisional; offsets and widths follow the listings.
struct GameLeafRecord29BCommand
{
    uint8_t unknown_00_01[2];
    uint8_t word_count_02;
    uint8_t unknown_03;
    uint16_t value_04; // halfword at +4; byte readers use its high byte on EE
    uint16_t value_06; // halfword at +6; byte readers use its low byte on EE
};

struct GameLeafRecord29BCursor
{
    uint8_t unknown_00_07[8];
    GameLeafRecord29BCommand* command;
};

// Partial object used by function 0x0029AD50. The byte flag and VU0 vector
// offsets follow its exported instruction listing; field meanings are unknown.
struct GameLeafObject29AD50
{
    uint8_t unknown_00;
    uint8_t flags_01;
    uint8_t unknown_02_AF[0xAE];
    sceVu0FVECTOR vector_B0;
};

// Partial views from the exported accesses in functions 0x0029D990 and
// 0x0029D9D0. The field meanings are unknown; offsets and widths follow INS.
struct GameLeafRecord29D990Owner
{
    uint8_t unknown_00_27[0x28];
    uint8_t allocator_storage_28[1];
};

struct GameLeafRecord29D990Descriptor
{
    uint16_t id_00;
    uint8_t unknown_02;
    uint8_t value_03;
};

struct GameLeafRecord29BTransfer
{
    uint8_t* buffer;
    uint32_t unknown_04_07;
    uint8_t unknown_08_1D[0x16];
    uint8_t remaining_1E;
    uint8_t vector_index_1F;
    uint8_t unknown_20;
};

#endif
