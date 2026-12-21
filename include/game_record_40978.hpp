#ifndef BLEACH_GAME_RECORD_40978_HPP
#define BLEACH_GAME_RECORD_40978_HPP

#include "ee_integer_types.hpp"

// Partial layout of the record at the GP-relative pointer 0x00340978.
// Field meanings remain unknown; offsets and widths come from exported accesses.
struct GameRecord40978
{
    uint32_t unknown_000;
    uint32_t indexed_values_004[4]; // four-word lookup used by function 0x002CA5F0
    uint8_t unknown_014_023[0x10];
    uint32_t values_024[4]; // bit fields read by function 0x002C67B0
    uint32_t masks_034[4]; // bits excluded by function 0x002C67B0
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
    uint8_t unknown_1AE_1AF[2];
    uint8_t value_1B0;
    uint8_t unknown_1B1_1B7[7];
    uint8_t value_1B8;
    uint8_t unknown_1B9_2D9[0x121];
    uint8_t value_2DA;
    uint8_t value_2DB;
    uint8_t count_2DC;
    uint8_t count_2DD;
    uint8_t unknown_2DE;
    uint8_t value_2DF;
    uint8_t unknown_2E0_2F3[0x14];
    int16_t value_2F4;
    uint8_t unknown_2F6_351[0x5C];
    uint8_t value_352; // read and written by functions 0x0024A040 and 0x0024A080
    uint8_t flags_353;
    uint8_t flags_354;
    uint8_t unknown_355_357[3];
    uint32_t value_358;
    uint8_t unknown_35C_361[6];
    uint8_t flags_362;
    uint8_t flags_363;
    uint16_t value_364;
    uint16_t count_366;
    uint16_t count_368; // tested and incremented by function 0x0024BE60
    uint16_t value_36A;
    uint8_t count_36C;
    uint8_t unknown_36D_36F[3];
    uint32_t value_370; // incremented by function 0x0024C110
    uint8_t unknown_374_383[0x10];
    uint8_t value_384;
    uint8_t value_385; // written by function 0x0024C3A0
    uint8_t flags_386;
    uint8_t unknown_387_473[0xED];
    uint32_t keys_474[4]; // compared by function 0x00249810
    uint32_t unknown_484;
    uint32_t slots_488[4][3]; // three zero-tested words per key
};

// GP-relative word shared with drafts that still treat the pointer as an address.
extern volatile uint32_t global_00340978;

#endif
