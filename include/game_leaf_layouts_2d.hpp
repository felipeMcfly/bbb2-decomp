#ifndef BLEACH_GAME_LEAF_LAYOUTS_2D_HPP
#define BLEACH_GAME_LEAF_LAYOUTS_2D_HPP

#include "ee_integer_types.hpp"

// The caller at 0x002D3840 passes a record whose word at +0x04 is
// forwarded by functions 0x0026C9B0 and 0x0026CA00. Its meaning is unknown.
struct GameLeafRecord2D3840
{
    uint32_t unknown_00;
    uint32_t value_04;
};

// Partial records described by the exported accesses in the 0x002D92xx and
// 0x002DAxxx candidates. Field meanings are unknown.
struct GameRecordD9230
{
    uint8_t unknown_00_AF[0xB0];
    uint16_t value_B0;
    uint16_t value_B2;
};

// Allocation payload initialized by 0x002D4990. Field meanings are unknown.
struct GameRecordD4990
{
    uint8_t unknown_00_13[0x14];
    uint32_t value_14;
    uint8_t value_18;
};

// Ten adjacent resource words released by 0x002DA2A0.
struct GameRecordDA2A0
{
    uint8_t unknown_00_47[0x48];
    uint32_t resource_slots_48[10];
};

// Partial record accessed by the byte/halfword setter at 0x002DA050.
// Field meanings remain unknown; offsets and widths follow the listing.
struct GameRecordDA050
{
    uint8_t unknown_00_B1[0xB2];
    int16_t value_B2;
    uint8_t unknown_B4[1];
    uint8_t value_B5;
    uint8_t value_B6;
};

struct GameRecordDA0E0
{
    uint8_t unknown_00_BD[0xBE];
    uint16_t value_BE;
};

struct GameRecordDA1B0
{
    int16_t value_00;
    uint8_t unknown_02_83[0x82];
    int16_t value_84;
    int16_t value_86;
    uint32_t flags_88; // word read by function 0x002DA1A0
    uint8_t unknown_08C_09B[0x10];
    uint32_t value_9C; // word written by function 0x002DA1C0
};

// Partial owner and 0x1C-byte lookup entry from function 0x002DA9D0.
struct GameRecordDA9D0Owner
{
    uint8_t unknown_00_0B[0x0C];
    int32_t index_0C;
};

struct GameRecordDA9D0Entry
{
    uint8_t unknown_00_15[0x16];
    uint16_t value_16;
    uint8_t unknown_18_1B[4];
};

// Linked-list owner and node observed in the search at 0x002DA990.
// Field meanings beyond the link and comparison key remain unknown.
struct GameRecordDA990Node
{
    GameRecordDA990Node* next;
    int32_t key_04;
};

struct GameRecordDA990Owner
{
    uint8_t unknown_00_13[0x14];
    GameRecordDA990Node* first_14;
};

// Partial owner layout from functions 0x002D1500 and 0x002D36F0. The
// resource word and flag bits are identified by their uses; other bytes are
// retained as unknown padding.
struct GameLeafResourceOwner2D
{
    uint8_t unknown_00_07[8];
    uint32_t resource_08;
    uint8_t unknown_0C_36[0x2B];
    uint8_t flags_37;
    uint8_t unknown_38;
    uint8_t flags_39;
};

extern "C" GameRecordDA9D0Entry global_00333650[];

// Partial byte buffer and counters accessed by function 0x002D1D20.
// Field meanings remain provisional; offsets and widths follow the listing.
struct GameLeafBuffer2D1D
{
    uint8_t unknown_00_34[0x35];
    uint8_t limit_35;
    uint8_t unknown_36_37[2];
    uint8_t* buffer_38;
    uint8_t counter_3C;
};

// Partial object fields read by the counter predicate at 0x002CCF60.
struct GameLeafCounterCCF
{
    uint8_t unknown_00_CF[0xD0];
    uint8_t counter_D0;
    uint8_t unknown_D1;
    uint8_t enabled_D2;
};

#endif
