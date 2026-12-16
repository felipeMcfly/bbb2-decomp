#ifndef BLEACH_GAME_RECORD_40978_HPP
#define BLEACH_GAME_RECORD_40978_HPP

#include "ee_integer_types.hpp"

// Partial layout of the record at the GP-relative pointer 0x00340978.
// Field meanings remain unknown; offsets and widths come from exported accesses.
struct GameRecord40978
{
    uint32_t unknown_000;
    uint32_t indexed_values_004[4]; // four-word lookup used by function 0x002CA5F0
    uint8_t unknown_014_043[0x30];
    int16_t values_044[4];
    int16_t values_04C[4];
    int16_t values_054[4];
    int16_t values_05C[4];
    uint8_t values_064[4];
    uint8_t unknown_068_06B[4];
    uint8_t values_06C[4];
    uint8_t unknown_070_BF[0x50];
    uint8_t flags_C0[8];
    uint8_t flags_C8[8];
    uint8_t unknown_D0_187[0xB8];
    uint8_t value_188;
    uint8_t unknown_189_194[0x0C];
    uint8_t value_195;
    uint8_t unknown_196_1A7[0x12];
    int16_t state_1A8;
    uint16_t unknown_1AA;
    uint16_t value_1AC;
    uint8_t unknown_1AE_2DB[0x12E];
    uint8_t count_2DC;
    uint8_t count_2DD;
    uint8_t unknown_2DE_2F3[0x16];
    int16_t value_2F4;
    uint8_t unknown_2F6_353[0x5E];
    uint8_t flags_354;
    uint8_t unknown_355_357[3];
    uint32_t value_358;
    uint8_t unknown_35C_361[6];
    uint8_t flags_362;
    uint8_t flags_363;
    uint16_t value_364;
    uint16_t count_366;
    uint8_t unknown_368_369[2];
    uint16_t value_36A;
    uint8_t count_36C;
    uint8_t unknown_36D_36F[3];
    uint32_t value_370; // incremented by function 0x0024C110
    uint8_t unknown_374_383[0x10];
    uint8_t value_384;
    uint8_t value_385; // written by function 0x0024C3A0
    uint8_t flags_386;
};

// GP-relative word shared with drafts that still treat the pointer as an address.
extern volatile uint32_t global_00340978;

#endif
