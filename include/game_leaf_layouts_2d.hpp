#ifndef BLEACH_GAME_LEAF_LAYOUTS_2D_HPP
#define BLEACH_GAME_LEAF_LAYOUTS_2D_HPP

#include "ee_vu0_types.hpp"

// The caller at 0x002D3840 passes a record whose word at +0x04 is
// forwarded by functions 0x0026C9B0 and 0x0026CA00. Its meaning is unknown.
struct GameLeafRecord2D3840
{
    uint32_t unknown_00;
    uint32_t value_04;
};

// Record initialized by 0x002D1190. The VU0 point buffer and index storage
// fields follow its allocation sizes and exported stores.
struct GameLeafRecord2D1190
{
    uint32_t value_00;
    uint32_t value_04;
    uint32_t value_08;
    int32_t point_count_0C;
    sceVu0FVECTOR* points_10;
    uint32_t* index_storage_14;
    uint8_t unknown_18_1F[8];
    uint8_t flags_20;
};

// Pointer chain read by function 0x002DFE90. Only the first pointer word and
// the nested word at +0x04 are established by its exported INS listing.
struct GameLeafNested2DFE90
{
    uint32_t unknown_00;
    uint32_t value_04;
};

struct GameLeafOwner2DFE90
{
    GameLeafNested2DFE90* nested_00;
};

// Linked records and owner fields updated by 0x002DEC60. Field widths and
// offsets follow its exported instruction listing; meanings remain unknown.
struct GameLeafNode2DEC60
{
    GameLeafNode2DEC60* next_00;
    uint32_t value_04;
    uint32_t value_08;
    uint8_t unknown_0C_21[0x16];
    int16_t index_22;
};

struct GameLeafOwner2DEC60
{
    GameLeafNode2DEC60* first_00;
    uint32_t unknown_04;
    uint32_t value_08;
    uint32_t value_0C;
    uint32_t maximum_10;
    uint8_t unknown_14_1F[0x0C];
    uint32_t value_20;
    uint8_t unknown_24_71[0x4E];
    uint16_t selector_72;
};

struct GameLeafTableEntry2DEC60
{
    uint32_t value;
};

// Partial owner updated by 0x002D82A0. Resource words, subobject, id,
// and scalar fields follow its exported instruction accesses.
struct GameLeafOwner2D82A0
{
    uint8_t unknown_00_17[0x18];
    uint32_t resource_18[3];
    uint8_t unknown_24_77[0x54];
    uint8_t subobject_78[1];
    uint8_t unknown_79_AB[0x33];
    int16_t id_AC;
    uint8_t unknown_AE_C3[0x16];
    int32_t value_C4;
};

// 0x1C-byte allocation initialized by function 0x0026C900. Field meanings
// are unknown; widths and offsets follow its exported stores.
struct GameLeafPayload26C900
{
    uint16_t value_00;
    uint8_t value_02;
    uint8_t unknown_03_17[0x15];
    uint8_t value_18;
    uint8_t unknown_19_1B[3];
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
    uint8_t unknown_0A0_0A3[4];
    int16_t value_A4;
    int16_t value_A6;
    int16_t value_A8;
    int16_t value_AA;
    uint8_t unknown_0AC_0AF[4];
    uint16_t value_B0;
    uint8_t unknown_0B2_0B7[6];
    int16_t value_B8;
    int16_t value_BA;
    uint16_t value_BC;
};

// Object consumed by function 0x002D87C0. Offsets and access widths follow
// its current-wave INS listing; field meanings remain provisional.
struct GameLeafObject2D87C0
{
    int16_t position_x_00;
    int16_t position_y_02;
    uint32_t resource_08;
    uint8_t unknown_0C_37[0x2C];
    uint32_t resource_38;
    uint8_t unknown_3C_47[0x0C];
    uint32_t resource_slots_48[10];
    uint8_t unknown_70_83[0x14];
    int16_t anchor_y_84;
    uint8_t unknown_86_87[2];
    uint32_t flags_88;
    float scale_90;
    float width_94;
    uint8_t unknown_98_9B[4];
    uint32_t owner_9C;
    int16_t anchor_x_A4;
    int16_t anchor_y_A6;
    uint8_t unknown_A8_B3[0x0C];
    uint8_t alpha_B4;
    uint8_t color_B5;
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
    uint8_t unknown_08_0F[8];
    int16_t values_10[6];
};

struct GameRecordDA990Owner
{
    uint8_t unknown_00_13[0x14];
    GameRecordDA990Node* first_14;
    int32_t count_18;
};

// The keyframe lookups at 0x002EB2C0, 0x002EDE90, and 0x002F3210
// read the signed key at +0x04 through these returned nodes.
extern "C" void func_002DBCB0(GameRecordDA990Owner* owner, GameRecordDA990Node** previous,
                              GameRecordDA990Node** next, int32_t key);

// Tail-linked allocation initialized by 0x002DAC10. Offsets and widths
// follow its stores; field meanings remain provisional.
struct GameLeafNodeDAC10
{
    GameLeafNodeDAC10* next_00;
    uint32_t value_04;
    uint32_t value_08;
    uint32_t value_0C;
    uint8_t unknown_10_13[4];
    uint32_t value_14;
    uint32_t value_18;
    uint32_t value_1C;
    uint16_t value_20;
    int16_t index_22;
    uint8_t unknown_24_2F[0x0C];
};

struct GameLeafListDAC10
{
    GameLeafNodeDAC10* first_00;
    GameLeafNodeDAC10** tail_04;
};

// Relative-offset descriptor data consumed by the loader at 0x002DEAD0.
// The record fields follow the exported loads; meanings remain provisional.
struct GameLeafArchiveHeaderDEAD0
{
    uint16_t magic_00;
    uint8_t unknown_02_03[2];
    uint32_t record_count_04;
    uint8_t unknown_08_0F[8];
    uint32_t record_offsets_10[1];
};

struct GameLeafArchiveRecordDEAD0
{
    uint32_t value_00;
    uint32_t value_04;
    uint32_t value_08;
    int32_t child_count_0C;
    int16_t value_10;
    uint8_t unknown_12_13[2];
    uint32_t child_offsets_14;
};

// Owner passed to 0x002DBEF0; its base at +0x04 and the shared node-list
// head at +0x14 are observed in that routine and 0x002DBCB0.
struct GameLeafOwnerDBEF0
{
    uint32_t unknown_00;
    int32_t base_04;
    uint8_t unknown_08_13[0x0C];
    GameRecordDA990Node* first_14;
    int32_t count_18;
};

struct GameLeafOutputDBEF0
{
    uint32_t unknown_00;
    int16_t values_04[6];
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

// Partial object passed to function 0x0027DDD0 by 0x002D65E0. The word at
// +0x80 is loaded and forwarded as the fifth argument; its meaning is unknown.
struct GameLeafResourceOwner2D65E0
{
    uint8_t unknown_00_7F[0x80];
    uint32_t value_80;
};

// Resource object reached through offset 0x80 by functions 0x002D3150 and
// 0x002D6050. The halfword and lookup word offsets follow their INS listings.
struct GameLeafModelResource2D
{
    uint8_t unknown_00_0B[0x0C];
    uint16_t model_0C;
    uint8_t unknown_0E_28B[0x27E];
    uint32_t lookup_28C;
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
    uint8_t flags_3D;
};

// Partial array owner accessed by function 0x002D0BC0. Field offsets and
// VU0 vector stride follow the exported INS; meanings are provisional.
struct GameLeafArray2D0BC0
{
    void* owner_00;
    void* owner_04;
    uint32_t offset_08;
    int32_t count_0C;
    sceVu0FVECTOR* vectors_10;
};

// Partial object fields read by the counter predicate at 0x002CCF60.
struct GameLeafCounterCCF
{
    uint8_t unknown_00_CF[0xD0];
    uint8_t counter_D0;
    uint8_t unknown_D1;
    uint8_t enabled_D2;
};


// Partial vector bundle produced by function 0x002D1100. The three VU0
// vectors occupy offsets 0x00, 0x10 and 0x20; their meanings are provisional.
struct GameLeafTransformResult2D1100
{
    sceVu0FVECTOR vectors[3];
};

// Allocation payload written by function 0x002CDD60. The two VU0 vectors
// and four words are located from its exported INS; field meanings remain
// provisional.
struct GameLeafTaskPayload2CDD60
{
    sceVu0FVECTOR vector_00;
    uint8_t unknown_10_2F[0x20];
    sceVu0FVECTOR vector_30;
    uint32_t value_40;
    uint32_t value_44;
    uint32_t value_48;
    uint32_t value_4C;
};

// Payload initialized by the three task constructors at 0x002CF330,
// 0x002CF780, and 0x002CFBC0. Offsets and widths follow their INS listings;
// the field meanings remain provisional.
struct GameLeafTaskPayload2CF
{
    sceVu0FVECTOR vector_00;
    uint8_t unknown_10_1F[0x10];
    sceVu0FVECTOR vector_20;
    uint32_t values_30[4];
};

// Partial callback object updated by 0x002CF110. Field widths and offsets
// follow the exported INS; meanings remain provisional.
struct GameLeafObject2CF110
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR vector_10;
    uint8_t unknown_20_3F[0x20];
    uint8_t unknown_40_BF[0x80];
    uint8_t subobject_C0[0x180];
    uint16_t counter_240;
    uint8_t state_242;
    uint8_t flags_243;
};

// Pointer chain and vector offset read by function 0x002D1100. Names are
// provisional; offsets and vector width follow its exported INS.
struct GameLeafResource2D1100
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR vector_30;
};

struct GameLeafHandle2D1100
{
    uint8_t unknown_00_03[4];
    GameLeafResource2D1100* resource_04;
};

struct GameLeafOwner2D1100
{
    GameLeafHandle2D1100* handle_00;
};

// Payload created by function 0x002D20E0. Vector and scalar offsets follow
// its exported VU0 loads/stores; field meanings remain provisional.
struct GameLeafPayload2D20E0
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    uint32_t values_20[4];
    uint8_t unknown_30_31[2];
    uint16_t value_32;
};

// Type byte and state word read or written by functions 0x002D5110 and
// 0x002D5020. The field meanings remain provisional.
struct GameLeafPayload2D5110
{
    uint8_t unknown_00_02[3];
    uint8_t type_03;
    uint32_t state_04;
};

// Partial object accessed by function 0x00294A10. Raw EE pointer words are
// kept as uint32_t; the matrix destination consists of four VU0 vectors.
struct GameLeafObject294A10
{
    uint8_t unknown_00_07[8];
    uint32_t value_08;
    uint8_t unknown_0C_13[8];
    uint8_t unknown_14_2F[0x1C];
    uint32_t matrix_source_30;
    uint32_t matrix_base_34;
    uint8_t unknown_38_3F[8];
    sceVu0FMATRIX matrix_40;
    uint8_t unknown_80_BF[0x40];
    uint32_t result_C0;
};

// Partial owner and embedded subobject accessed by function 0x002D1590.
// Offsets and widths follow its exported INS; meanings remain provisional.
struct GameLeafOwner2D1590
{
    uint32_t value_00;
    uint32_t unknown_04;
    uint32_t resource_08;
    uint8_t subobject_0C[1];
    uint8_t unknown_0D_33[0x27];
    uint16_t type_34;
    uint8_t unknown_36_38[3];
    uint8_t flags_39;
};

// Partial object consumed by function 0x002D1680. Field offsets and widths
// follow its current-wave INS listing; field meanings remain provisional.
struct GameLeafObject2D1680
{
    uint32_t value_00;
    uint32_t value_04;
    uint32_t resource_08;
    uint8_t subobject_0C[1];
    uint8_t unknown_0D_2F[0x23];
    uint32_t value_30;
    uint8_t unknown_34_35[2];
    uint16_t type_36;
    uint8_t value_38;
    uint8_t flags_39;
};

// Input vector and selector consumed by function 0x002EC840.
struct GameLeafInput2EC840
{
    sceVu0FVECTOR vector_00;
    uint8_t selector_10;
};

// Partial object initialized by function 0x002D1AB0. Offsets and access
// widths follow the current-wave INS; field meanings remain provisional.
struct GameLeafObject2D1AB0
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    uint32_t value_30;
    uint32_t value_34;
    uint32_t value_38;
    uint32_t value_3C;
    uint8_t unknown_40_41[2];
    uint16_t model_42;
    uint8_t unknown_44_4F[0x0C];
    uint8_t subobject_50[0x80];
    uint8_t unknown_D0_14F[0x80];
    uint8_t subobject_150[1];
};

// Range node and indexed table entry inspected by 0x002DB4C0. These fields follow
// the linked-list loads and interval/type checks in the current-wave INS.
struct GameLeafRangeNodeDB4C0
{
    uint32_t next_00;
    uint32_t start_04;
    uint32_t length_08;
    uint32_t type_0C;
    uint32_t data_10;
    uint8_t unknown_14_1F[0x0C];
    int16_t id_20;
};

struct GameLeafRangeTableEntryDB4C0
{
    uint32_t first_00;
    uint32_t unknown_04;
    uint32_t range_key_08;
};

#endif
