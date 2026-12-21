#ifndef BLEACH_GAME_LEAF_STATE_27XX_HPP
#define BLEACH_GAME_LEAF_STATE_27XX_HPP

#include "ee_vu0_types.hpp"

// Partial objects from the exported INS in work/current_wave_slice.tsv.
// Field meanings remain provisional; offsets and widths follow the listings.
struct GameLeafObject27C7F0
{
    uint8_t unknown_00_1D[0x1E];
    uint8_t count_1E;
    uint8_t unknown_1F_27[9];
    uint32_t allocation_28;
    uint8_t unknown_2C_3F[0x14];
    uint8_t state_40;
    uint8_t unknown_41_6B[0x2B];
    uint32_t value_6C;
    uint8_t unknown_70_147[0xD8];
    uint32_t value_148;
    uint32_t value_14C;
    uint8_t unknown_150_16F[0x20];
    uint8_t flags_170;
};

// Partial update object consumed by function 0x0027D310. Matrix source,
// counter pointer, and scalar fields follow the exported INS; meanings remain
// provisional.
struct GameLeafObject27D310
{
    uint8_t unknown_00_1B[0x1C];
    uint32_t value_1C;
    sceVu0FMATRIX matrix_20;
    sceVu0FMATRIX* matrix_source_60;
    uint32_t counter_pointer_64;
    uint32_t value_68;
    uint16_t value_6C;
    uint8_t flags_6E;
};

// Fields initialized in the 0xE0-byte allocation made by 0x0027E9E0.
// Offsets and widths follow that function's exported INS listing.
struct GameLeafAllocation27E9E0
{
    uint8_t unknown_00_7F[0x80];
    uint32_t subobject_80;
    uint8_t unknown_84_BF[0x3C];
    uint32_t value_C0;
    uint32_t value_C4;
    uint32_t value_C8;
    uint8_t unknown_CC_D3[8];
    uint16_t value_D4;
    uint16_t value_D6;
    uint8_t flags_D8;
};

// Fields written by function 0x0027E6A0. The matrix and scalar offsets follow
// its exported INS listing; field meanings remain provisional.
struct GameLeafAllocation27E6A0
{
    uint8_t unknown_00_7F[0x80];
    sceVu0FMATRIX matrix_80;
    uint32_t value_C0;
    uint32_t value_C4;
    uint32_t value_C8;
    uint32_t value_CC;
    uint32_t value_D0;
    uint16_t value_D4;
    uint16_t value_D6;
    uint8_t flags_D8;
};

// Partial object updated by function 0x0027F2B0. Field offsets and widths
// follow its exported INS; meanings remain provisional.
struct GameLeafObject27F2B0
{
    uint8_t unknown_00_03[4];
    uint32_t resource_04;
    uint8_t unknown_08_0F[8];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    uint8_t unknown_30_146[0x117];
    uint8_t flag_147;
    uint8_t unknown_148_25F[0x118];
    uint32_t value_260;
    uint8_t unknown_264_33F[0xDC];
    uint16_t counter_340;
    uint8_t flag_342;
    uint8_t flag_343;
    uint8_t flag_344;
};

// Partial task view used by the 0x00275A80 and 0x002767B0 checks.
// Field offsets and widths follow the listings; flag meanings remain provisional.
struct GameLeafObject267B0
{
    uint8_t unknown_00_0D[0x0E];
    int16_t value_0E;
    uint8_t unknown_10_27D[0x26E];
    int8_t state_27E;
    uint8_t unknown_27F;
    uint8_t state_280;
    uint8_t unknown_281_293[0x13];
    uint32_t resource_294;
    uint8_t unknown_298_3CC[0x135];
    uint8_t value_3CD;
    uint8_t unknown_3CE_483[0xB6];
    uint8_t flags_484;
    uint8_t unknown_485_486[2];
    uint8_t flags_487;
    uint8_t unknown_488_48B[4];
    uint8_t flags_48C;
    uint8_t unknown_48D_48E[2];
    uint8_t flags_48F;
    uint8_t unknown_490_491[2];
    uint8_t flags_492;
    uint8_t unknown_493_494[2];
    uint8_t flags_495;
    uint8_t flags_496;
    uint8_t unknown_497;
    uint32_t value_498;
    uint8_t unknown_49C[1];
    uint8_t flags_49D;
    uint8_t unknown_49E_4B9[0x1C];
    uint8_t flags_4BA;
    uint8_t unknown_4BB_4BC[2];
    uint8_t flags_4BD;
    uint8_t unknown_4BE;
    uint8_t flags_4BF;
    uint8_t unknown_4C0_4C3[4];
    uint8_t flags_4C4;
    uint8_t unknown_4C5_8ED[0x429];
    uint8_t flags_8EE;
};

// Shared actor task state touched by the current-wave callbacks and the
// collision/movement handlers at 0x002508C0 and 0x002721D0. Field meanings
// remain provisional; newly split fields follow those functions' INS.
struct GameLeafActorTaskWave
{
    uint8_t unknown_000_00B[0x0C];
    uint16_t value_00C;
    int16_t value_00E;
    uint8_t unknown_010_0EF[0xE0];
    sceVu0FVECTOR transform_F0;
    uint8_t unknown_100_10F[0x10];
    sceVu0FVECTOR movement_110;
    uint8_t unknown_120_12F[0x10];
    sceVu0FVECTOR velocity_130;
    uint8_t unknown_140_19B[0x5C];
    uint32_t resource_19C;
    uint8_t unknown_1A0_235[0x96];
    uint8_t value_236;
    uint8_t unknown_237_279[0x43];
    uint16_t kind_27A; // Unsigned halfword read by 0x0028B130.
    uint8_t unknown_27C_27D[2];
    int8_t state_27E;
    uint8_t state_27F;
    uint8_t state_280;
    uint8_t unknown_281_28F[0x0F];
    uint32_t resource_290;
    uint32_t resource_294;
    uint8_t unknown_298_2DB[0x44];
    uint32_t resource_2DC;
    uint8_t unknown_2E0_34F[0x70];
    float movement_limit_350;
    uint8_t unknown_354_3EF[0x9C];
    sceVu0FVECTOR vector_3F0;
    uint8_t unknown_400_47F[0x80];
    uint8_t flags_480;
    uint8_t unknown_481_483[3];
    uint8_t flags_484;
    uint8_t flags_485;
    uint8_t unknown_486;
    uint8_t flags_487;
    uint8_t unknown_488;
    uint8_t flags_489;
    uint8_t unknown_48A_48B[2];
    uint8_t flags_48C;
    uint8_t unknown_48D;
    uint8_t flags_48E;
    uint8_t flags_48F;
    uint8_t unknown_490_491[2];
    uint8_t flags_492;
    uint8_t unknown_493_494[2];
    uint8_t flags_495;
    uint8_t flags_496;
    uint8_t unknown_497;
    uint32_t active_498;
    uint8_t unknown_49C;
    uint8_t flags_49D;
    uint8_t unknown_49E_4B8[0x1B];
    uint8_t flags_4B9;
    uint8_t unknown_4BA;
    uint8_t flags_4BB;
    uint8_t flags_4BC;
    uint8_t flags_4BD;
    uint8_t flags_4BE;
    uint8_t flags_4BF;
    uint8_t flags_4C0;
    uint8_t unknown_4C1[1];
    uint8_t flags_4C2;
    uint8_t unknown_4C3_4EF[0x2D];
    sceVu0FVECTOR vector_4F0;
    uint8_t unknown_500_64B[0x14C];
    uint8_t unknown_64C;
    uint8_t unknown_64D_65F[0x13];
    sceVu0FVECTOR vector_660;
    sceVu0FVECTOR vector_670;
    uint8_t unknown_680_687[8];
    uint32_t resource_688;
    uint8_t unknown_68C_86B[0x1E0];
    uint16_t mode_86C;
    uint8_t unknown_86E_8E9[0x7C];
    uint8_t flags_8EA;
    uint8_t unknown_8EB;
    uint8_t flags_8EC;
    uint8_t unknown_8ED_8EE[2];
    uint8_t flags_8EF;
    uint8_t unknown_8F0_A42[0x153];
    uint8_t flags_A43;
    uint8_t unknown_A44_A47[4];
    int32_t counter_A48;
    int32_t counter_A4C;
    uint8_t unknown_A50_A5F[0x10];
    sceVu0FVECTOR transform_A60;
    uint8_t unknown_A70;
    uint8_t unknown_A71_A77[7];
    uint8_t flags_A78;
};

// Partial state record consumed by the handlers at 0x0028CCF0 and
// 0x0028D950. Field offsets and widths follow their current-wave INS records;
// the meanings of the state, event, and counters remain provisional.
struct GameLeafTaskState28
{
    uint8_t unknown_000_495[0x496];
    uint8_t flags_496;
    uint8_t unknown_497_8AF[0x419];
    uint8_t value_8B0;
    uint8_t unknown_8B1_8B3[3];
    uint32_t value_8B4;
    uint8_t unknown_8B8_8EB[0x34];
    uint8_t flags_8EC[4];
    uint8_t unknown_8F0_8F1[2];
    uint8_t counter_8F2;
    uint8_t unknown_8F3_934[0x42];
    int8_t state_935;
    uint8_t unknown_936_979[0x44];
    uint32_t value_97C;
    uint8_t unknown_980_987[8];
    uint8_t flags_988;
    uint8_t unknown_989_9A9[0x21];
    uint16_t value_9AA;
    uint8_t unknown_9AC_9AD[2];
    uint8_t flags_9AE;
    uint8_t unknown_9AF;
    uint8_t flags_9B0;
    uint8_t unknown_9B1_9FF[0x4F];
    uint8_t value_A00;
    uint8_t unknown_A01_A07[7];
    uint8_t counter_A08;
    uint8_t counter_A09;
};

struct GameLeafInput27D800
{
    uint16_t key_00;
    int16_t row_02;
    int16_t column_04;
};

// Partial allocation written by function 0x0027FFA0. Field widths and
// offsets follow its exported stores; meanings remain provisional.
struct GameLeafAllocation27FFA0
{
    uint8_t unknown_00_2F[0x30];
    uint32_t value_30;
    uint8_t unknown_34_7F[0x4C];
    uint8_t subobject_80[0x40];
    int16_t value_C0;
};

struct GameLeafObject27D800
{
    uint8_t unknown_00_03[4];
    uint32_t resource_04;
    uint8_t unknown_08_1F[0x18];
    uint8_t fallback_20[1];
    uint8_t unknown_21_6B[0x4B];
    uint32_t value_6C;
    uint16_t value_70;
    uint8_t flags_72;
    uint8_t unknown_73[1];
    uint8_t destination_74[1];
};

struct GameLeafCursor284E80
{
    uint8_t unknown_00_07[8];
    const uint8_t* cursor_08;
};

struct GameLeafObject286990
{
    uint8_t unknown_000_046[0x47];
    uint8_t value_047;
    uint8_t unknown_048_863[0x81C];
    uint32_t* resource_864;
    uint8_t unknown_868[1];
    uint8_t flags_869;
    uint8_t unknown_86A_8EB[0x82];
    uint32_t value_8EC;
    uint8_t unknown_8F0_8F3[4];
    uint8_t parameter_buffer_8F4[0x2F];
    uint8_t result_923;
    uint8_t parameter_buffer_924[0x0C];
    uint8_t unknown_930_973[0x44];
    uint8_t result_974;
    uint8_t unknown_975_A01[0x8D];
    uint8_t flag_A02;
};

// Partial callback object initialized by function 0x0027C4D0. Field offsets
// and widths follow its exported INS; meanings remain provisional.
struct GameLeafObject27C4D0
{
    uint8_t unknown_00_07[8];
    uint32_t value_08;
    uint8_t unknown_0C_DF[0xD4];
    uint8_t callback_E0[0x30];
    uint32_t resource_F0;
    uint8_t count_F4;
    uint8_t unknown_F5_12B[0x37];
    uint32_t value_12C;
    uint32_t value_130;
    uint32_t value_134;
    uint8_t unknown_138_147[0x10];
    uint32_t value_148;
    uint8_t unknown_14C_167[0x1C];
    uint8_t value_168;
    uint8_t value_169;
    uint8_t unknown_16A_16F[6];
    uint8_t flags_170;
};

#endif
