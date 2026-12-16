#ifndef BLEACH_GAME_TASK_LAYOUTS_HPP
#define BLEACH_GAME_TASK_LAYOUTS_HPP

#include "ee_vu0_types.hpp"

// Both task setup routines load the halfword at 0x27A. The listing
// for func_00222580 also shows a word store at 0xA48.
struct GameTaskObject
{
    uint32_t value_008; // pointer-shaped word read by function 0x002798B0
    uint8_t unknown_00C_012[7];
    uint8_t value_013; // byte read by function 0x002798B0
    uint8_t unknown_014_243[0x230];
    uint16_t value_00C; // compared with 0x0400 by function 0x00256C50
    uint8_t unknown_00E_243[0x236];
    uint16_t flags_244; // tested by function 0x00256C90
    uint8_t unknown_246_279[0x34];
    uint16_t value_27A;
    uint8_t unknown_27C_27D[2];
    uint8_t state_27E; // byte read and incremented by func_002BA0C0
    uint8_t unknown_27F_2DF[0x61];
    uint32_t value_2E0; // word read by function 0x002798B0
    uint8_t unknown_2E4_3E1[0x0FE];
    uint16_t value_3E2; // read by functions 0x0025B5B0 and 0x0025B5F0
    uint16_t value_3E4; // compared by function 0x0025B5B0
    uint16_t value_3E6; // read by function 0x0025B570
    uint8_t unknown_3E8_3FF[0x18];
    uint16_t value_400; // halfword written by function 0x0025AF10
    uint8_t unknown_402_413[0x12];
    uint32_t value_414; // word updated by function 0x0025AF10
    uint8_t unknown_418_44D[0x36];
    uint16_t value_44E; // tested by function 0x00256C90
    uint8_t unknown_450_483[0x34];
    uint8_t flags_484; // two-bit state advanced by function 0x0025B440
    uint8_t unknown_485;
    uint8_t flags_486; // accessed by function 0x0025B550
    uint8_t flags_487; // accessed by functions 0x0025E770 and 0x00277AC0
    uint8_t flags_488; // accessed by functions 0x0025B680 and 0x0025B6A0
    uint8_t flags_489;
    uint8_t unknown_48A_48B[2];
    uint8_t flags_48C; // tested by function 0x00277AC0
    uint8_t unknown_48D_48E[2];
    uint8_t flags_48F; // accessed by function 0x00260020
    uint8_t flags_490; // accessed by function 0x0025B130
    uint8_t unknown_491_493[3];
    uint8_t flags_494; // updated by function 0x002596C0
    uint8_t flags_495; // tested by function 0x00277AC0
    uint8_t unknown_496_497[2];
    uint32_t value_498; // word set by functions 0x001E21B0 and 0x00280080
    uint8_t unknown_49C_49F[4];
    uint16_t value_4A0; // written by functions 0x002612B0 and 0x002612F0
    uint8_t unknown_4A2_4BE[0x1D];
    uint8_t flags_4BF; // accessed by function 0x0025B630
    uint8_t unknown_4C0_5DB[0x11C];
    uint16_t value_5DC; // accessed by function 0x0025B650
    uint8_t unknown_5DE_A47[0x46A];
    uint32_t value_A48;
    uint8_t unknown_A4C_A6F[0x24];
    uint8_t flags_A70; // read by functions 0x002C1040-0x002C1160
    uint8_t unknown_A71_A73[3];
    uint16_t value_A74; // read by functions 0x00260B40 and 0x0023AD70
};

// Partial task view from the exported listing for function 0x00281950.
struct GameTaskCleanupObject
{
    uint8_t unknown_000_279[0x27A];
    uint16_t value_27A;
    uint8_t unknown_27C_28F[0x14];
    uint32_t unknown_290; // word forwarded to function 0x00148390
    uint8_t unknown_294_A6F[0x7DC];
    uint8_t flags_A70; // address passed to function 0x0027DB90
    uint8_t unknown_A71_AEF[0x47F];
    uint8_t flags_AF0; // tested and cleared by function 0x00281950
};

// Alternate partial view used by the VU0 vector setter at 0x0025B750.
struct GameTaskVectorObject25750
{
    uint8_t unknown_000_39F[0x3A0];
    sceVu0FVECTOR vector_3A0;
    float value_3B0;
    uint8_t unknown_3B4_488[0xD5];
    uint8_t flags_489;
};

// func_00222580 requests 0x18 bytes. EE pointers occupy one word.
struct GameTaskPayload22580
{
    GameTaskObject* object;
    int32_t value_04;
    int32_t value_08;
    uint8_t unknown_0C_13[8];
    uint32_t value_14;
};

// func_00223C40 requests 0x0C bytes and stores the address of the
// caller's object pointer in the first word.
struct GameTaskPayload23C40
{
    GameTaskObject** object_slot;
    uint32_t value_04;
    uint8_t unknown_08_0B[4];
};

#endif
