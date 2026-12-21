#ifndef BLEACH_GAME_LEAF_WAVE_SLICE_HPP
#define BLEACH_GAME_LEAF_WAVE_SLICE_HPP

#include "ee_integer_types.hpp"
#include "ee_leaf_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_record_30c2.hpp"

// Vector pair and selector fields consumed by function 0x002EDBC0. The
// three-float vectors are 12-byte fields (the second begins at +0x0C), while
// the halfword selectors and mode byte follow the listed instruction offsets.
struct GameLeafObject2EDBC0
{
    float vector_00[3];
    float vector_0C[3];
    float value_18;
    int16_t selector_1C;
    int16_t value_1E;
    int16_t value_20;
    int16_t selector_22;
    int16_t value_24;
    int16_t value_26;
    uint8_t unknown_28;
    uint8_t mode_29;
};

// Partial object initialized by function 0x00248C60. Field offsets and
// widths follow the current wave listing; semantics are provisional.
struct GameLeafSetup248C60
{
    uint32_t unknown_00;
    uint32_t value_04;
    uint8_t unknown_08_13[0x0C];
    uint32_t resource_14;
    uint8_t unknown_18_1F[8];
    sceVu0FVECTOR first_20;
    sceVu0FVECTOR second_30;
    sceVu0FVECTOR third_40;
    sceVu0FVECTOR fourth_50;
    uint8_t state_60;
    uint8_t mode_61;
    uint8_t flags_62;
};

// 0x70-byte payload allocated by 0x002081F0. The pair block and vector
// widths follow its stores; trailing counter meanings are provisional.
struct GameLeafOutput2081F0
{
    uint32_t pairs_00[16];
    sceVu0FVECTOR vector_40;
    uint32_t argument_50[4];
    uint32_t group_60;
    uint32_t argument_64;
    uint32_t value_68;
    uint32_t value_6C;
};

// Partial layouts from the exported INS in the current wave slice. Field
// meanings are provisional; offsets and widths follow the listed accesses.
struct GameLeafObject301A90
{
    uint8_t unknown_00_1B[0x1C];
    int32_t index_1C;
};

struct GameLeafContext301A90
{
    uint8_t unknown_000_22B[0x22C];
    uint32_t value_22C;
    uint8_t unknown_230_243[0x14];
    uint8_t flags_244;
};

struct GameLeafNode301080
{
    GameLeafNode301080* next_00;
};

struct GameLeafObject301080
{
    uint8_t unknown_00_07[8];
    GameLeafNode301080* first_08;
};

struct GameLeafObject200480
{
    uint8_t unknown_00_0B[0x0C];
    uint32_t value_0C;
    uint32_t value_10;
};

// Object allocated and initialized by function 0x00238BF0. Field offsets
// and widths follow its exported INS listing; meanings remain provisional.
struct GameLeafResourceBinding238BF0
{
    uint32_t value_00;
    uint32_t resource_04;
    uint32_t resource_08;
    uint32_t value_0C;
};

struct GameLeafObject238BF0
{
    ContextListNode* previous_00;
    ContextListNode* next_04;
    uint32_t key_08;
    uint16_t type_0C;
    uint8_t unknown_0E_0F[2];
    GameLeafResourceBinding238BF0 binding_10;
    uint8_t unknown_20_23[4];
    GameLeafResourceBinding238BF0 binding_24;
    uint8_t unknown_34_3F[0x0C];
    sceVu0FVECTOR vector_40;
    uint8_t unknown_50_53[4];
    uint16_t first_value_54;
    uint16_t second_value_56;
    uint8_t unknown_58_9F[0x48];
};

// Position vector read by the random effect setup routine at 0x0022D6C0.
// The offset and four float lanes follow its exported INS listing.
struct GameLeafObject22D6C0
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR position_30;
};

// Fields initialized in the 0x310-byte allocation at 0x0022FF10. Offsets
// and vector/scalar widths follow its exported INS listing.
struct GameLeafObject22FF10
{
    uint8_t unknown_00_3F[0x40];
    sceVu0FVECTOR position_40;
    sceVu0FMATRIX matrix_50;
    uint32_t value_90;
};

// Fields read by function 0x00303020. The resource words and flags retain
// provisional names based on their offsets and access widths.
struct GameLeafResourceOwner303020
{
    uint32_t unknown_00;
    uint32_t resource_04;
    uint8_t unknown_08_17[0x10];
    uint32_t resource_18;
    uint8_t unknown_1C_BC[0xA1];
    uint8_t flags_BD[2];
};

struct GameLeafOwner200C80
{
    uint32_t base_00;
    int32_t count_04;
};

// Arrays and count fields initialized by function 0x00201070. Field names
// and meanings are provisional; offsets and widths follow its INS listing.
struct GameLeafOwner201070
{
    uint32_t records_00;
    int32_t record_count_04;
    uint32_t vectors_08;
    int32_t vector_count_0C;
    uint32_t value_10;
};

struct GameLeafLookup200C80
{
    uint8_t unknown_00_03[4];
    uint32_t value_04;
};

// Allocation fields initialized by function 0x002260A0.
struct GameLeafObject2260A0
{
    uint32_t unknown_00;
    uint32_t value_04;
    uint32_t value_08;
};

// Subobjects passed to the initializer at 0x001B07E0 by function 0x00226140.
struct GameLeafObject226140
{
    uint8_t unknown_00_0F[0x10];
    uint8_t repeated_10[3][0x18];
    uint8_t fixed_58[5][0x18];
};

struct GameLeafObject203E40
{
    uint8_t unknown_00_03[4];
    uint32_t value_04;
    uint32_t value_08;
    uint32_t value_0C;
};

// Callback setup object consumed by function 0x0020E020. Field offsets and
// widths follow its exported INS; semantic names remain provisional.
struct GameLeafObject20E020
{
    uint8_t unknown_00_1F[0x20];
    sceVu0FVECTOR vector_20;
    uint32_t value_30;
    uint32_t value_34;
    uint32_t value_38;
    uint32_t value_3C;
    uint32_t value_40;
    uint32_t value_44;
    uint8_t unknown_48_4B[4];
    uint32_t value_4C;
    uint32_t active_50;
    uint8_t unknown_54_5F[0x0C];
    sceVu0FVECTOR vector_60;
    uint8_t subobject_70[0x90];
    uint8_t subobject_100[0x180];
    uint32_t value_280;
    uint8_t unknown_284_28F[0x0C];
    sceVu0FVECTOR vector_290;
};

struct GameLeafContext20E020
{
    uint8_t unknown_00_EF[0xF0];
    sceVu0FVECTOR vector_F0;
};

// Partial object updated by function 0x002020B0. The vector and counter
// offsets follow its exported INS; counter meanings remain provisional.
struct GameLeafObject2020B0
{
    uint32_t object_00;
    uint32_t object_04;
    uint32_t resource_key_08;
    sceVu0FVECTOR vector_10;
    uint8_t subobject_20[0x180];
    int32_t counter_1A0;
    int32_t counter_1A4;
};

// Resource view read by function 0x002020B0 after 0x00149BF0.
struct GameLeafResourceVector2020B0
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR vector_30;
};

// Partial allocation initialized by function 0x002BB8B0. Field meanings are
// provisional; offsets and widths follow its exported INS listing.
struct GameLeafObject2BB8B0
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    uint32_t value_30;
    uint32_t value_34;
    uint32_t value_38;
    uint32_t value_3C;
};

// Resource words released by function 0x00303690. Offsets and widths follow
// the exported INS; the resource and context meanings remain provisional.
struct GameLeafResourceOwner303690
{
    uint32_t unknown_00;
    uint32_t resource_04;
    uint8_t unknown_08_17[0x10];
    uint32_t resource_18;
};


// Owner and callback payload allocated by function 0x00303AA0. These fields
// and offsets follow the exported INS; their meanings remain provisional.
struct GameLeafOwner303AA0
{
    uint8_t unknown_000_28B[0x28C];
    uint32_t subobject_28C;
};

struct GameLeafCallback303AA0
{
    uint8_t unknown_00_4B[0x4C];
    uint32_t* subobject_4C;
    GameLeafOwner303AA0* owner_50;
    uint32_t* subobject_54;
    uint32_t value_58;
    uint32_t resource_5C;
    uint32_t value_60;
    uint32_t value_64;
};

// Payload allocated and initialized by function 0x0027D080. Offsets follow
// its INS listing; the owner and trailing byte meanings remain provisional.
struct GameLeafPayload27D080
{
    uint32_t owner_00;
    uint8_t unknown_04_0F[0x0C];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    uint32_t value_40;
    uint32_t value_44;
    uint32_t value_48;
    uint8_t unknown_04C_2D8[0x28D];
    uint8_t value_2D9;
};

// Object view used by function 0x0027F6D0. Offsets and widths follow INS;
// state meanings remain provisional.
struct GameLeafObject27F6D0
{
    uint8_t unknown_000_00F[0x10];
    uint8_t subobject_010[1];
    uint8_t unknown_011_06F[0x5F];
    uint8_t subobject_070[1];
    uint8_t unknown_071_0EF[0x7F];
    uint32_t value_0F0;
    uint8_t unknown_0F4_16F[0x7C];
    float value_170;
    int16_t counter_174;
};

// Payload allocated and initialized by function 0x002934A0. Field meanings
// are provisional; offsets and vector types follow its INS listing.
struct GameLeafPayload2934A0
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    uint32_t value_30;
    uint32_t value_34;
    uint32_t value_38;
    uint32_t value_3C;
    uint32_t value_40;
};

// Payload allocated and initialized by function 0x002ABF50. Field meanings
// are provisional; offsets and vector types follow its INS listing.
struct GameLeafPayload2ABF50
{
    uint32_t owner_00;
    uint8_t unknown_04_0F[0x0C];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    uint32_t value_40;
    uint32_t value_44;
    uint32_t value_48;
    uint32_t value_4C;
};

// Object fields accessed by setup routine 0x00294AC0. The pointer-shaped
// words and subobjects follow INS; their meanings remain provisional.
struct GameLeafObject294AC0
{
    uint32_t unknown_00;
    uint32_t owner_04;
    uint32_t context_08;
    uint8_t unknown_0C_13[8];
    uint8_t subobject_14[1];
    uint8_t unknown_15_33[0x1F];
    uint32_t value_34;
    uint8_t unknown_38_3F[8];
    uint8_t subobject_40[1];
    uint8_t unknown_41_C3[0x83];
    uint16_t value_C4;
};

// Byte flags and counters read by function 0x00314570. Meanings are unknown.
struct GameLeafObject314570
{
    uint8_t unknown_00_1B[0x1C];
    uint8_t flags_1C;
    uint8_t unknown_1D;
    uint8_t state_1E;
};

// Partial object read by function 0x0030B2F0. The indexed halfword arrays
// and flag offsets follow its exported INS; their meanings remain provisional.
struct GameLeafObject30B2F0
{
    uint8_t unknown_00_6D[0x6E];
    int16_t first_values_6E[5];
    int16_t second_values_78[5];
    uint8_t unknown_82_A7[0x26];
    uint8_t flags_A8;
};

// Output record initialized by 0x002F6D20; field widths and offsets follow
// its exported stores. Field meanings remain provisional.
struct GameLeafResult2F6D20
{
    uint32_t resource_00;
    uint32_t unknown_04_0B[2];
    uint32_t value_0C;
    uint32_t value_10;
    uint8_t unknown_14_17[4];
    uint16_t value_18;
    uint8_t unknown_1A_27[0x0E];
    int16_t value_28;
    int16_t value_2A;
    uint16_t value_2C;
    uint8_t unknown_2E_35[8];
    uint8_t flags_36;
    uint8_t flags_37;
    uint8_t unknown_38;
    uint8_t flags_39;
};

// State and flags accessed by function 0x002424A0. The field offsets and
// widths follow its exported instruction listing; meanings remain provisional.
struct GameLeafState2424A0
{
    uint8_t unknown_00_03[4];
    uint8_t state_04;
    uint8_t unknown_05_12D[0x129];
    uint8_t flags_12E;
    uint8_t unknown_12F_131[3];
    uint8_t flags_132;
};

// Lookup table and output vector accessed by function 0x00315260. The
// offsets and widths follow its exported INS listing; field meanings remain
// provisional.
struct GameLeafLookupEntry315260
{
    uint32_t data_offset;
    uint32_t item_count;
};

struct GameLeafLookupTable315260
{
    uint32_t entry_count;
    GameLeafLookupEntry315260 entries[1];
};

struct GameLeafVectorOwner315260
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR vector_30;
};

// Cursor state and sequence record accessed by function 0x00285760.
struct GameLeafCursorObject285760
{
    uint8_t unknown_00_07[8];
    uint32_t cursor_08;
    uint8_t unknown_0C_2B[0x20];
    int16_t counter_2C;
};

struct GameLeafSequence285760
{
    uint8_t unknown_00_01[2];
    uint8_t advance_count_02;
    uint8_t unknown_03;
    uint16_t kind_04;
};

// Output fields written by 0x0030B2F0 after 0x001452C0 returns this record.
struct GameLeafResult30B2F0
{
    uint8_t unknown_00_0F[0x10];
    float first_value_10;
    float second_value_14;
};

// Partial object accessed by function 0x002935E0. Offsets and widths follow
// its exported INS; pointer and state meanings remain provisional.
struct GameLeafObject2935E0
{
    uint8_t unknown_00_1F[0x20];
    uint8_t subobject_20[0x10];
    GameLeafTable30C270* table_30;
    int32_t index_34;
    uint8_t unknown_38_1D3[0x19C];
    uint8_t subobject_1D4[0x7C];
    uint32_t allocation_250;
    uint8_t unknown_254_29F[0x4C];
    uint8_t subobject_2A0[1];
    uint8_t unknown_2A1_33F[0x9F];
    uint8_t state_340;
    uint8_t unknown_341_343[3];
    uint8_t flag_344;
};

// Five callback entries and state fields consumed by function 0x003018E0.
// The 8-byte entry stride and offsets follow its exported INS listing.
struct GameLeafObject3018E0
{
    struct Entry
    {
        uint32_t resource_00;
        uint32_t unknown_04;
    } entries_00[5];
    int16_t value_28;
    uint8_t unknown_2A_2B[2];

};

// Partial state initialized by function 0x0030BA40. Field widths and
// offsets follow its stores; meanings remain provisional.
struct GameLeafObject30BA40
{
    uint8_t unknown_00_25[0x26];
    uint8_t flags_26_2C[7];
    uint8_t unknown_2D_2F[3];
    uint32_t scales_30[4];
    uint8_t unknown_40_4F[0x10];
    uint32_t scales_50[3];
    uint8_t unknown_5C_67[0x0C];
    uint8_t flags_68_6C[5];
    uint8_t unknown_6D;
    uint16_t values_6E[5];
    uint16_t values_78[5];
    uint8_t unknown_82_99[0x18];
    int16_t value_9A;
    int16_t value_9C;
    uint8_t unknown_9E_A3[6];
    uint32_t value_A4;
    uint8_t flags_A8;
};
// Object consumed by function 0x00225010. Offsets and widths follow its INS;
// the three floats at +0x20 are adjusted before the vector at +0x30 is forwarded.
struct GameLeafObject225010
{
    uint32_t values_00[8];
    float offset_20[4];
    sceVu0FVECTOR position_30;
    uint8_t unknown_40_83[0x44];
    uint8_t subobject_84[0x7C];
    uint8_t unknown_100_14F[0x50];
    uint8_t subobject_150[1];
};

// Input record consumed by function 0x002D0C40. Pointer words, count, output
// vector array, and option byte follow its exported INS listing.
struct GameLeafRecord2D0C40
{
    uint32_t* owner_00;
    uint32_t index_04;
    uint32_t kind_08;
    int32_t count_0C;
    sceVu0FVECTOR* output_10;
    uint8_t unknown_14_20[0x0D];
    uint8_t flags_21;
};

// Partial interface object consumed by function 0x003025B0. Vector and scalar
// offsets follow its exported INS; semantics remain provisional.
struct GameLeafObject3025B0
{
    uint32_t owner_00;
    uint32_t context_04;
    uint8_t unknown_008_027[0x20];
    uint32_t callback_28;
    uint8_t unknown_02C_03F[0x14];
    sceVu0FVECTOR vector_40;
    sceVu0FVECTOR vector_50;
    uint8_t unknown_060_067[8];
    float value_68;
    float value_6C;
    float value_70;
    uint8_t unknown_074_077[4];
    float value_78;
    uint8_t unknown_07C_087[0x0C];
    float value_88;
    float value_8C;
    uint8_t unknown_090_097[8];
    uint32_t resources_98[2];
};

// Pose cache and source records consumed by function 0x0030F790. The field
// widths and offsets follow its exported instruction listing; meanings beyond
// the resource pointer, joint count, and relative record offset remain provisional.
struct GameLeafPoseBuildOutput30F790
{
    sceVu0FMATRIX* root_transform_00;
    uint8_t unknown_04_0A[7];
    uint8_t joint_count_0B;
    struct PoseRecord
    {
        sceVu0FVECTOR vector_00;
        float value_10;
        uint8_t unknown_14_1F[0x0C];
    }* pose_records_0C;
};

struct GameLeafPoseSourceRecord30F790
{
    uint8_t unknown_00_03[4];
    float vector_04[3];
    float value_10;
};

struct GameLeafPoseSource30F790
{
    uint32_t unknown_00;
    uint32_t records_offset_04;
    uint8_t unknown_08_2F[0x28];
    uint16_t joint_count_30;
};

struct GameLeafPoseLookup30F790
{
    uint32_t unknown_00;
    GameLeafPoseSource30F790* source_04;
};

// Relative keyframe curve and output fields accessed by function 0x002DC440.
// Offsets and widths follow its exported instruction listing; meanings remain
// provisional where the routine only copies or scales values.
struct GameLeafKeyframe2DC440
{
    int32_t position_00[3];
    int32_t value_0C;
    uint16_t value_10;
    uint8_t channels_12[8];
    int16_t rotation_1A;
    int16_t rotation_1C;
    int16_t rotation_1E;
};

struct GameLeafCurveNode2DC440
{
    int32_t relative_frame_04;
    uint8_t unknown_08_0F[8];
    GameLeafKeyframe2DC440 keyframe_10;
};

struct GameLeafCurve2DC440
{
    uint32_t unknown_00;
    int32_t frame_origin_04;
};

struct GameLeafColorOutput2DC440
{
    uint8_t unknown_000_95F[0x960];
    float position_960[3];
    float rotation_96C;
    float rotation_970;
    float rotation_974;
    int32_t value_978;
    uint16_t value_97C;
    uint8_t channel_97E;
    uint8_t channel_97F;
    uint8_t channel_980;
    uint8_t channel_981;
    uint8_t channel_982;
    uint8_t channel_983;
    uint8_t channel_984;
    uint8_t channel_985;
};

// Partial callback state consumed by 0x00301EF0. Offsets and access widths
// follow the current-wave INS; semantic labels remain provisional.
struct GameLeafObject301EF0
{
    uint32_t unknown_00;
    uint32_t model_04;
    uint8_t unknown_08_17[0x10];
    uint32_t state_18;
    int32_t mode_1C;
    uint8_t unknown_20_27[8];
    uint32_t render_object_28;
    uint8_t unknown_2C_4F[0x24];
    sceVu0FVECTOR render_vector_50;
    uint8_t unknown_60_6B[0x0C];
    float cursor_6C;
    float cursor_min_70;
    float cursor_max_74;
    uint8_t unknown_78_7B[4];
    float yaw_7C;
    float pitch_80;
    float pitch_limit_84;
    uint8_t unknown_88_8F[8];
    int32_t resource_indices_90[2];
    uint32_t resource_handles_98[2];
};

struct GameLeafContext301EF0
{
    int32_t mode_00;
    int32_t ready_04;
    uint32_t value_08;
    uint32_t resource_ids_0C[2];
    uint8_t unknown_14_223[0x210];
    uint32_t resource_count_224;
    uint32_t active_index_228;
    uint32_t active_object_22C;
    uint8_t unknown_230_247[0x18];
    GameLeafObject301EF0* active_object_248;
};

#endif
