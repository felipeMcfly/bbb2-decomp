#ifndef BLEACH_GAME_LEAF_LAYOUTS_2A_HPP
#define BLEACH_GAME_LEAF_LAYOUTS_2A_HPP

#include "ee_vu0_types.hpp"

// Four halfwords read by function 0x0012A970. Their offsets and signed
// widths follow its exported INS listing; meanings remain provisional.
struct GameLeafRect2A970
{
    int16_t value_00;
    int16_t value_02;
    int16_t value_04;
    int16_t value_06;
};

// Object initialized by function 0x002A9A60. Vector and subobject offsets
// follow the exported INS listing; field meanings remain provisional.
struct GameLeafObject2A9A60
{
    sceVu0FMATRIX copied_matrix_00;
    sceVu0FVECTOR vector_40;
    uint32_t resource_50;
    uint32_t value_54;
    uint32_t value_58;
    uint32_t value_5C;
    uint8_t subobject_60[0x14];
    uint8_t subobject_74[0x16C];
    uint8_t subobject_1E0[0x180];
    uint16_t value_360;
};

// Partial update object consumed by function 0x002A9320. Offsets and access
// widths follow its current-wave INS; the state and fade meanings are provisional.
struct GameLeafObject2A9320
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR source_10;
    sceVu0FVECTOR destination_20;
    uint8_t unknown_30_23F[0x210];
    uint16_t countdown_240;
    uint16_t angle_242;
    float step_244;
    uint16_t fade_count_248;
    uint8_t unknown_24A;
};

// Input entry and output bounds used by function 0x00290520. The entry
// stride, vector widths and scalar fields follow the exported INS listing.
struct GameLeafBoundsEntry90520
{
    uint8_t unknown_00_0F[0x10];
    float radius_10;
    uint8_t unknown_14_1F[0x0C];
};

struct GameLeafBoundsInput90520
{
    uint8_t unknown_00_0B[0x0C];
    const void* transform_0C;
    GameLeafBoundsEntry90520* entries_10;
    uint8_t count_14;
};

struct GameLeafBoundsOutput90520
{
    uint8_t unknown_00_7F[0x80];
    float center_80[3];
    float extent_8C[3];
    float rotation_98[2];
    sceVu0FVECTOR vector_A0;
    uint8_t unknown_B0_BF[0x10];
    float input_rotation_C0;
    uint8_t unknown_C4_C7[4];
    float input_rotation_C8;
    uint8_t unknown_CC_CF[4];
    sceVu0FVECTOR vector_D0;
    uint8_t flags_E0;
};

// Partial object initialized by function 0x002AB150. Field offsets and widths
// follow the exported INS listing; meanings remain provisional.
struct GameLeafObject2AB150
{
    uint32_t value_00;
    uint32_t value_04;
    uint8_t unknown_08_0F[8];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    sceVu0FMATRIX matrix_40;
    uint32_t value_80;
    uint32_t value_84;
    uint8_t unknown_88_8B[4];
    uint32_t value_8C;
    float value_90;
    uint32_t value_94;
    uint8_t unknown_98_9F[8];
    uint8_t subobject_A0[0x80];
    uint8_t subobject_120[0x80];
    uint8_t subobject_1A0[1];
};

// Object initialized by function 0x002AB880. Vector and subobject offsets
// follow its exported INS listing; field meanings remain provisional.
struct GameLeafObject2AB880
{
    uint32_t value_00;
    uint8_t unknown_04_0F[0x0C];
    sceVu0FVECTOR position_10;
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    uint32_t value_40;
    uint32_t value_44;
    uint32_t value_48;
    uint8_t subobject_50[0x100];
    uint8_t subobject_150[0x18C];
    uint16_t value_2DC;
};

// Destination fields written by function 0x002AD3E0. Field meanings remain
// unknown; offsets and widths follow its exported instruction listing.
struct GameLeafObject2AD3E0
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    float value_30;
    uint16_t value_34;
    uint16_t value_36;
    uint8_t flags_38;
};

// Allocated 0x1C-byte record written by functions 0x002AE720 and
// 0x002AE770. Field meaning remains unknown.
struct GameLeafObject2AE6C0
{
    uint8_t unknown_00_17[0x18];
    uint32_t value_18;
};

// Partial layouts from exported accesses in functions 0x00290500 and
// 0x002A3150. Field meanings remain unknown.
struct GameLeafListNode90500
{
    GameLeafListNode90500* next;
    uint8_t unknown_04_0B[8];
    uint8_t state_0C;
    uint8_t unknown_0D_0F[3];
    uint32_t value_10;
};

struct GameLeafRecord2A3150
{
    uint8_t unknown_000_941[0x942];
    uint8_t value_942;
    uint8_t value_943;
    uint8_t unknown_944_947[4];
    uint16_t value_948;
    uint16_t value_94A;
    uint16_t value_94C;
};

// Partial object accessed by function 0x002A1B20. Field widths and offsets
// follow the exported INS listing; meanings remain provisional.
struct GameLeafObject2A1B20
{
    uint8_t unknown_000_0A7[0xA8];
    float value_A8;
    uint8_t unknown_0AC_0EF[0x44];
    sceVu0FVECTOR vector_F0;
    uint8_t unknown_100_86B[0x76C];
    uint16_t value_86C;
    uint8_t unknown_86E_86F[2];
    sceVu0FVECTOR vector_870;
    uint8_t unknown_880_89F[0x20];
    sceVu0FVECTOR vector_8A0;
    uint8_t unknown_8B0_8EB[0x3C];
    uint8_t flags_8EC;
    uint8_t unknown_8ED_8EE[2];
    uint8_t flags_8EF;
    uint8_t unknown_8F0_941[0x52];
    uint8_t state_942;
    uint8_t unknown_943_945[3];
    uint16_t value_946;
    uint8_t unknown_948_94F[8];
    sceVu0FVECTOR vector_950;
    uint8_t unknown_960_A41[0xE2];
    uint8_t state_A42;
};

// Fields read by function 0x002A1970. Offsets and widths follow its INS;
// the selector and position meanings remain provisional.
struct GameLeafObject2A1970
{
    uint8_t unknown_000_0A7[0xA8];
    float value_A8;
    uint8_t unknown_0AC_0EF[0x44];
    sceVu0FVECTOR vector_F0;
    uint8_t unknown_100_86F[0x770];
    sceVu0FVECTOR vector_870;
    uint8_t unknown_880_9AB[0x12C];
    int16_t selector_9AC;
};

// Counted key/value table walked by function 0x002A0370. Field meanings are
// unknown; widths and the eight-byte entry stride follow the exported INS.
struct GameLeafLookupEntry2A0370
{
    uint32_t key_00;
    uint32_t value_04;
};

struct GameLeafLookupTable2A0370
{
    uint32_t count_00;
    GameLeafLookupEntry2A0370 entries_04[1];
};

// Partial object accessed by functions 0x002A10C0 and 0x002A10F0.
// Names remain unknown; offsets and widths follow their exported listings.
struct GameLeafObject2A10
{
    uint32_t unknown_00;
    uint32_t value_04;
    uint8_t unknown_08_13[0x0C];
    uint8_t member_14[1];
};

// Partial object passed to function 0x002A0FA0. The first word is forwarded
// as an argument and the resource pair is written beginning at +0x10.
struct GameLeafObject2A0FA0
{
    uint32_t value_00;
    uint8_t unknown_04_0F[0x0C];
    uint8_t resource_pair_10[1];
};

// Partial setup object accessed by function 0x002A1210. Offsets and widths
// follow the exported INS listing; field meanings remain provisional.
struct GameLeafObject2A1210
{
    uint8_t unknown_00_07[8];
    uint32_t value_08;
    uint8_t unknown_0C_13[8];
    uint8_t member_14[1];
    uint8_t unknown_15_47[0x33];
    uint32_t resource_48;
    uint8_t unknown_4C_4F[4];
    uint8_t subobject_50[1];
    uint8_t unknown_51_7F[0x2F];
    sceVu0FVECTOR vector_80;
};

// Countdown and two callback handles read by function 0x002A6570.
struct GameLeafObject2A6570
{
    uint8_t unknown_00_5F[0x60];
    int16_t counter_60;
    uint8_t unknown_62_73[0x12];
    uint32_t callback_74;
    uint8_t unknown_78_F3[0x7C];
    uint32_t callback_F4;
};

// Partial object updated by function 0x002A1500. Vector and scalar offsets
// follow the exported INS listing; field meanings remain provisional.
struct GameLeafObject2A1500
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    uint8_t unknown_30_71[0x42];
    uint16_t flags_72;
    uint8_t unknown_74_8B[0x18];
    uint16_t value_8C;
    uint8_t state_8E;
    uint8_t unknown_8F;
    int16_t counter_90;
};

// Partial object initialized by function 0x002A15B0. Field widths and
// offsets follow its exported instructions; meanings remain provisional.
struct GameLeafObject2A15B0
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR vector_10;
    uint8_t unknown_20_3A[0x1B];
    uint8_t state_3B;
    uint8_t* resource_3C;
    uint8_t unknown_40_5F[0x20];
    uint8_t record_60[1];
    uint8_t unknown_61_6B[0x0B];
    uint8_t* allocation_6C;
    uint8_t unknown_70_87[0x18];
    uint32_t value_88;
};

// Allocation payloads initialized by 0x002A6960 and 0x002A7A60.
struct GameLeafPayload2A6960
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    uint8_t unknown_20_4F[0x30];
    uint32_t values_50[4];
};

struct GameLeafPayload2A7A60
{
    sceVu0FVECTOR vector_00;
    uint8_t unknown_10_1F[0x10];
    sceVu0FVECTOR vector_20;
    uint8_t unknown_30_6F[0x40];
    uint32_t values_70[4];
};

struct GameLeafObject2A7A60Source
{
    uint8_t unknown_00_1F[0x20];
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
};

// Object passed to the setup routine at 0x002A7BD0. The embedded subobject
// address at +0x80 and the surrounding routine accesses follow its INS.
struct GameLeafObject2A7BD0
{
    uint8_t unknown_00_7F[0x80];
    uint8_t subobject_80[1];
};

// Partial objects initialized by 0x002A6FD0 and 0x002A7950. Field widths
// and offsets follow their exported instruction listings; meanings remain
// provisional.
struct GameLeafObject2A6FD0
{
    uint8_t unknown_00_13[0x14];
    uint32_t value_14;
    uint8_t unknown_18_93[0x7C];
    uint8_t subobject_94[1];
    uint8_t unknown_95_A1[0x0D];
    uint16_t value_A2;
    uint8_t unknown_A4_A7[4];
    uint32_t value_A8;
};

struct GameLeafObject2A7950
{
    uint8_t unknown_00_0F[0x10];
    uint8_t subobject_10[0x60];
    uint32_t value_70;
    uint32_t value_74;
    uint32_t value_78;
    uint32_t value_7C;
    uint8_t subobject_80[0x51];
    uint8_t state_D1;
    uint8_t unknown_D2_D3[2];
    uint32_t value_D4;
};

// Fields updated by function 0x002AB440; other object bytes are unknown.
struct GameLeafObject2AB440
{
    uint8_t unknown_00_47[0x48];
    uint8_t* resource_48;
    uint8_t unknown_4C_19F[0x154];
    uint16_t countdown_1A0;
    uint16_t progress_1A2;
};

// Partial owner read by function 0x002A1500. The word at +0x498 selects
// whether the update context is active; the remaining layout is unknown.
struct GameLeafOwner2A1500
{
    uint8_t unknown_000_0FF[0x100];
    sceVu0FVECTOR vector_100;
    sceVu0FVECTOR vector_110;
    uint8_t unknown_120_497[0x378];
    uint32_t active_498;
};

// Partial object fields read by 0x00290290. Offsets and widths follow its
// exported INS listing; field meanings remain provisional.
struct GameLeafObject290290
{
    uint32_t unknown_00_03;
    uint32_t resource_04;
    uint8_t unknown_08_13[0x0C];
    uint8_t subobject_14[0x1C];
    uint32_t resource_30;
    uint8_t unknown_34_6F[0x3C];
    uint8_t subobject_70[0x14];
    uint16_t value_84;
    uint8_t flags_86;
};

// Prefix of the allocation initialized by function 0x00292A00. Offsets and
// widths follow its exported INS listing; field meanings remain provisional.
struct GameLeafAllocation292A00
{
    uint8_t unknown_000_2BB[0x2BC];
    float values_2BC[3];
    uint8_t unknown_2C8_2CB[4];
    uint8_t flags_2CC;
    uint8_t unknown_2CD_2D3[7];
    uint32_t owner_2D4;
    uint8_t unknown_2D8_2F1[0x1A];
    uint16_t value_2F2;
    uint8_t unknown_2F4_2F5[2];
    uint16_t value_2F6;
    uint8_t unknown_2F8_2FF[8];
    uint32_t value_300;
};

// Payload initialized by function 0x002ABA10 after allocation. Field
// meanings are provisional; offsets and VU0 vector widths follow its INS.
struct GameLeafPayload2ABA10
{
    uint32_t value_00;
    uint8_t unknown_04_0F[0x0C];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    uint32_t values_40[3];
};

// Partial update object from the VU0 accesses in function 0x002AE2E0.
struct GameLeafObject2AE2E0
{
    uint8_t unknown_00_3F[0x40];
    sceVu0FVECTOR vector_40;
    sceVu0FVECTOR vector_50;
    uint8_t unknown_60_EF[0x90];
    sceVu0FVECTOR vector_F0;
    uint8_t unknown_100_27F[0x180];
    int16_t counter_280;
};

// Partial setup object initialized by 0x002AE370. Field offsets and widths
// follow its exported INS; meanings remain provisional.
struct GameLeafObject2AE370
{
    uint32_t value_00;
    uint8_t unknown_04_0F[0x0C];
    sceVu0FVECTOR vector_10;
    uint8_t unknown_20_3F[0x20];
    sceVu0FVECTOR vector_40;
    sceVu0FVECTOR vector_50;
    uint8_t unknown_60_6F[0x10];
    uint32_t value_70;
    uint32_t value_74;
    uint32_t value_78;
    uint8_t unknown_7C_7F[4];
    uint8_t subobject_80[0x80];
    uint8_t unknown_100_27F[0x180];
    uint16_t value_280;
};

// Partial object from the vector copy and halfword countdown in 0x002BE2F0.
struct GameLeafObject2BE2F0
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    uint8_t unknown_20_7F[0x60];
    uint16_t counter_80;
    uint8_t unknown_82_8F[0x0E];
    uint8_t subobject_90[1];
};

// Linked node traversed by function 0x002CA700. Field meanings are unknown.
struct GameLeafNode2CA700
{
    uint32_t unknown_00;
    GameLeafNode2CA700* next_04;
    uint8_t unknown_08_496[0x48F];
    uint8_t flags_497;
    uint32_t value_498;
};

// Partial objects from the accesses in functions 0x002A7500 and 0x002A8350.
// Field meanings remain unknown; offsets and widths follow the exported INS.
struct GameLeafObject2A7500
{
    uint8_t unknown_00_03[4];
    uint32_t value_04;
    uint8_t unknown_08_17[0x10];
    uint32_t value_18;
};

struct GameLeafObject2A8350Subobject
{
    uint8_t unknown_00_1D[0x1E];
    uint8_t state_1E;
    uint8_t unknown_1F_5F[0x41];
};

struct GameLeafObject2A8350
{
    uint8_t unknown_000_29F[0x2A0];
    GameLeafObject2A8350Subobject subobject_2A0;
    uint32_t pointer_300;
};

// Owner fields consumed by function 0x002A1730; meanings remain unknown.
struct GameLeafOwner2A1730
{
    uint32_t unknown_00;
    uint32_t value_04;
};

// Allocation initialized by 0x002A9BF0 and 0x002AA8E0. The matrix and
// trailing words follow the VU0 and scalar accesses in their INS listings.
struct GameLeafAllocation2A9BF0
{
    sceVu0FMATRIX matrix_00;
    uint8_t unknown_40_4F[0x10];
    uint32_t values_50[4];
};

// Allocation initialized by function 0x002A9F00. The matrix and five words
// follow its VU0 and scalar stores; field meanings remain provisional.
struct GameLeafAllocation2A9F00
{
    sceVu0FMATRIX matrix_00;
    uint8_t unknown_40_4F[0x10];
    uint32_t values_50[5];
};

// Allocation initialized by function 0x002AE1A0. Field meanings are
// provisional; offsets and widths follow its exported INS listing.
struct GameLeafAllocation2AE1A0
{
    uint32_t value_00;
    uint8_t unknown_04_0F[0x0C];
    sceVu0FMATRIX matrix_10;
    uint8_t unknown_50_6F[0x20];
    uint32_t values_70[3];
};

// Indexed records updated by function 0x002A3170. Field offsets and widths
// follow its exported instruction listing; meanings remain provisional.
struct GameLeafRecord2A3170
{
    uint8_t unknown_00_1B[0x1C];
    uint16_t value_1C;
    uint8_t unknown_1E_1F[2];
};

struct GameLeafIndexEntry2A3170
{
    uint32_t offset_00;
    uint16_t count_04;
    uint8_t unknown_06_2B[0x26];
};

struct GameLeafIndexTable2A3170
{
    uint32_t unknown_00;
    GameLeafIndexEntry2A3170 entries[1];
};

struct GameLeafIndexListEntry2A3170
{
    uint16_t index_00;
    uint16_t unknown_02;
};

// Counted point entries searched by function 0x002A3250. The 0x20-byte
// stride, vector components and selector byte follow its exported INS.
struct GameLeafPointEntry2A3250
{
    float position_00[4];
    uint8_t unknown_10_1D[0x0E];
    uint8_t selector_1E;
    uint8_t unknown_1F;
};

struct GameLeafPointTable2A3250
{
    uint32_t count_00;
    GameLeafPointEntry2A3250 entries_04[1];
};

// Partial object read and updated by function 0x002AB790. Offsets and
// widths follow its INS listing; field meanings remain provisional.
struct GameLeafObject2AB790
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    uint8_t unknown_40_4F[0x10];
    sceVu0FMATRIX matrix_50;
    uint8_t unknown_90_CF[0x40];
    sceVu0FMATRIX matrix_D0;
    uint8_t unknown_110_14F[0x40];
    uint8_t subobject_150[1];
    uint8_t unknown_151_2D0[0x180];
    uint8_t flags_2D1;
    uint8_t unknown_2D2_2D3[2];
    uint32_t value_2D4;
    uint8_t value_2D8;
    uint8_t unknown_2D9_2DB[3];
    uint16_t counter_2DC;
};
// Twelve repeated records updated by function 0x002AA1E0. Field meanings
// remain provisional; the 0x250 stride and accessed offsets follow INS.
struct GameLeafObject2AA1E0
{
    uint8_t unknown_000_117[0x118];
    uint32_t resource_118;
    uint8_t unknown_11C_26F[0x154];
    uint16_t flags_270;
    uint16_t counter_272;
};
#endif
