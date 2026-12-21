#ifndef BLEACH_GAME_LEAF_WAVE_SLICE_DRAFTS_HPP
#define BLEACH_GAME_LEAF_WAVE_SLICE_DRAFTS_HPP

#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

// Provisional callback object fields reconstructed from work/current_wave_slice.tsv.
// Render work occupies +0x90 through +0x10F in both callback views.
struct GameLeafRenderWork {
    uint8_t bytes[0x80];
};

struct GameLeafCallback2BED70 {
    uint8_t unknown_00_3F[0x40];
    sceVu0FVECTOR vector_40;
    sceVu0FVECTOR vector_50;
    sceVu0FVECTOR vector_60;
    uint32_t value_70;
    uint32_t value_74;
    uint32_t value_78;
    float value_7C;
    uint32_t value_80;
    uint8_t unknown_84_8F[0x0C];
    GameLeafRenderWork subobject_90;
    uint8_t subobject_110[0x1E];
    uint8_t flags_12E;
    uint8_t unknown_12F_28F[0x161];
    uint16_t counter_290;
    uint8_t state_292;
    uint8_t unknown_293;
    uint8_t flags_294;
};

struct GameLeafObject2C0940 {
    uint8_t unknown_00_0F[0x10];
    uint8_t subobject_10[0x10];
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    uint8_t unknown_40_6F[0x30];
    uint16_t kind_70;
    uint16_t value_72;
    uint32_t value_74;
    uint16_t value_78;
    uint8_t unknown_7A_7B[2];
    uint32_t value_7C;
    uint8_t unknown_80_8F[0x10];
    GameLeafRenderWork subobject_90;
    uint8_t subobject_110[1];
};

struct GameLeafResource2D2C90 {
    uint8_t unknown_00_3F[0x40];
    sceVu0FVECTOR vector_40;
};
struct GameLeafSource2D2C90 {
    uint32_t unknown_00;
    GameLeafResource2D2C90* resource_04;
};
struct GameLeafObject2D2C90 {
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    GameLeafSource2D2C90* source_30;
    uint32_t value_34;
    uint32_t value_38;
    uint32_t value_3C;
    uint32_t value_40;
    uint16_t value_44;
    uint8_t selector_46;
    uint8_t unknown_47_4B[5];
    uint8_t flags_4C;
    uint8_t unknown_4D_4F[3];
    uint32_t resource_50;
};

struct GameLeafObject2D67D0 {
    uint32_t parent_00;
    uint32_t value_04;
    uint32_t key_08;
    uint8_t subobject_0C[0x18];
    float value_24;
    uint32_t value_28;
    uint32_t resolved_2C;
    uint32_t resource_30;
    uint16_t counter_34;
    uint8_t mode_36;
    uint8_t flags_37;
};
struct GameLeafParent2D67D0 { uint32_t unknown_00; uint32_t value_04; };

struct GameLeafPacket2D7730 {
    uint32_t header[4];
    uint64_t info_10;
    uint8_t channels_18[4];
    float scale_1C;
    int16_t x0_20;
    int16_t y0_22;
    uint32_t color_24;
    int16_t x1_28;
    int16_t y1_2A;
    uint32_t color_copy_2C;
};

struct GameLeafState2F6BB0 {
    uint8_t unknown_00_0B[0x0C];
    float value_0C;
    float value_10;
    uint8_t unknown_14_2E[0x1B];
    uint8_t mode_2F;
    uint8_t unknown_30_35[6];
    uint8_t amount_36;
    uint8_t damping_37;
};

struct GameLeafTaskPayload21ED70 {
    uint8_t unknown_00_1F[0x20];
    uint32_t pairs_20[16];
    uint8_t unknown_60_DF[0x80];
    int32_t random_x_E0;
    int32_t random_y_E4;
    uint32_t values_E8[4];
};

// Partial state object updated by function 0x002624E0. Offsets and widths
// follow its INS listing; field meanings remain provisional.
struct GameLeafObject2624E0 {
    uint8_t unknown_000_0EF[0xF0];
    sceVu0FMATRIX transform_F0;
    uint8_t unknown_130_27D[0x14E];
    int8_t state_27E;
    uint8_t unknown_27F_44A[0x1CC];
    uint8_t unknown_44B;
    uint8_t unknown_44C;
    uint8_t unknown_44D_48B[0x3F];
    uint8_t flags_48C;
    uint8_t unknown_48D_48E[2];
    uint8_t flags_48F;
    uint8_t unknown_490_4BB[0x2C];
    uint8_t flags_4BC;
    uint8_t unknown_4BD_A47[0x58B];
    int32_t counter_A48;
    uint8_t unknown_A4C_3EF[0x994];
    float unknown_3F0;
    uint8_t unknown_3F4[4];
    float unknown_3F8;
};

// Partial state record traversed by function 0x00214800. The nested tables,
// resource handles, and callback records follow its exported INS accesses.
struct GameLeafResourceGrid214800
{
    uint32_t resources[20][40];
};

struct GameLeafCallbackRecord214800
{
    uint32_t resource_00;
    uint8_t unknown_04_23[0x20];
    int32_t state_24;
    uint8_t unknown_28_3F[0x18];
};

struct GameLeafObject214800
{
    uint8_t unknown_000_0C87[0x0C88];
    GameLeafResourceGrid214800 first_grid_0C88;
    uint8_t unknown_1908_2587[0x680];
    GameLeafResourceGrid214800 second_grid_2588;
    GameLeafResourceGrid214800 third_grid_3208;
    uint8_t unknown_3E88_44C7[0x640];
    uint32_t resource_44C8;
    uint8_t unknown_44CC_453F[0x74];
    uint8_t subobject_4540[0x18];
    uint8_t subobject_4558[0x18];
    uint8_t subobject_4570[0x18];
    uint8_t unknown_4588_459F[0x18];
    GameLeafCallbackRecord214800 callback_records_45A0[18];
};

// Table and 0x2C-byte records inspected by function 0x002A4EE0.
struct GameLeafCollisionRecord2A4EE0
{
    uint32_t unknown_00;
    uint32_t unknown_04;
    float center_x_08;
    float center_y_0C;
    float center_z_10;
    float extent_x_14;
    float extent_y_18;
    float extent_z_1C;
    float extent_y_scale_1C;
    uint32_t unknown_20;
    uint32_t unknown_24;
    uint32_t unknown_28;
};

struct GameLeafCollisionTable2A4EE0
{
    uint32_t count_00;
    GameLeafCollisionRecord2A4EE0 records_04[1];
};

// Fields written by the setup callback at 0x0022D3F0.
struct GameLeafSetup22D3F0
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR position_30;
    sceVu0FVECTOR previous_position_40;
    uint8_t unknown_50_5F[0x10];
    uint8_t subobject_60[0x80];
    uint8_t unknown_E0_263[0x184];
    uint32_t resource_264;
    uint32_t resource_268;
    uint16_t state_26C;
    uint8_t unknown_26E_26F[2];
    uint32_t resource_270;
    uint16_t state_274;
    uint8_t unknown_276_293[0x1E];
    float scale_294;
};

// Partial runtime state read by function 0x002BA320. Offsets and widths
// follow the current wave INS; pointer words remain EE addresses.
struct GameLeafObject2BA320 {
    uint8_t unknown_000_00B[0x0C];
    uint16_t model_00C;
    uint8_t unknown_00E_12F[0x122];
    uint8_t vector_130[0x70];
    uint32_t value_1A0;
    uint8_t unknown_1A4_1BF[0x1C];
    uint8_t vector_1C0[0x10];
    uint8_t unknown_1D0_27D[0xAE];
    int8_t state_27E;
    uint8_t unknown_27F_293[0x15];
    uint32_t resource_294;
    uint8_t unknown_298_4BA[0x223];
    uint8_t flags_4BB;
};
struct GameLeafState2BA320 {
    uint8_t unknown_00_A4[0xA5];
    uint8_t value_A5;
};

// Small cursor passed to the relative table lookup at 0x0030BB30.
struct GameLeafCursor30BB30 {
    uint32_t table_00;
    uint16_t selector_04;
    uint8_t unknown_06_07[2];
    uint32_t resolved_08;
    uint32_t value_0C;
};
struct GameLeafTableHeader30BB30 {
    uint32_t first_table_offset_00;
    uint16_t first_count_04;
    uint8_t unknown_06_07[2];
    uint32_t second_table_offset_08;
    uint32_t second_count_0C;
    uint32_t third_table_offset_10;
    uint32_t third_count_14;
    uint32_t fourth_table_offset_18;
    uint32_t fourth_count_1C;
};
struct GameLeafTableEntry30BB30 {
    uint16_t relative_target_00;
    uint8_t unknown_02_03[2];
    uint32_t relative_value_04;
};

// Output block populated from a selected 0x1C-byte configuration record by
// 0x002DDC50. The active/flag word at +0x08 is copied and later masked.
struct GameLeafConfig333A40 {
    uint32_t value_00;
    float value_04;
    uint32_t flags_08;
    uint32_t value_0C;
    uint8_t bytes_10[8];
    uint32_t value_18;
};
struct GameLeafConfigEntry333A60 {
    uint32_t value_00;
    float value_04;
    uint32_t value_08;
    uint32_t value_0C;
    uint8_t bytes_10[8];
    uint32_t value_18;
};

// Object fields read by function 0x00303B90; the vector at +0x0C and
// resource handle at +0x54 are observed in the instruction listing.
struct GameLeafObject303B90 {
    uint8_t unknown_00_0B[0x0C];
    sceVu0FVECTOR position_0C;
    uint8_t unknown_1C_3F[0x24];
    uint32_t value_40;
    uint32_t value_44;
    uint32_t value_48;
    uint32_t value_4C;
    uint32_t resource_50;
    uint32_t sequence_54;
    uint32_t value_58;
    uint32_t value_5C;
    uint32_t value_60;
};

// State accessed by the effect callback at 0x001E4770.
struct GameLeafOwner1E4770 {
    uint32_t resource_00;
    int32_t countdown_04;
};
struct GameLeafActor1E4770 {
    uint8_t unknown_000_279[0x27A];
    uint16_t kind_27A;
    uint8_t unknown_27C_4BB[0x240];
    uint8_t flags_4BC;
    uint8_t unknown_4BD_28B[0x3CF];
    uint8_t subobject_28C[1];
};

// Setup callback object initialized by function 0x001EA7C0.
struct GameLeafObject1EA7C0 {
    uint8_t unknown_00_2F[0x30];
    uint32_t value_30;
    uint32_t value_34;
    uint32_t value_38;
    uint32_t value_3C;
    uint32_t resource_40;
    uint32_t value_44;
    uint32_t value_48;
    uint32_t value_4C;
    uint32_t enabled_50;
    uint8_t unknown_54_5F[0x0C];
    sceVu0FVECTOR work_60;
    uint8_t unknown_70_1DF[0x170];
    uint32_t value_1E0;
    uint32_t value_1E4;
};

// Callback state consumed by 0x001F0230. VU0 vectors and countdown fields
// are placed from the exported loads/stores; other bytes remain unknown.
struct GameLeafObject1F0230 {
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR position_30;
    sceVu0FVECTOR vector_40;
    sceVu0FVECTOR vector_50;
    uint8_t unknown_60_6F[0x10];
    int32_t counter_70;
    uint8_t unknown_74_7F[0x0C];
    sceVu0FVECTOR previous_80;
    uint8_t render_90_A8[0x19];
    uint8_t flags_A9;
    uint8_t unknown_AA_20F[0x166];
    uint32_t counter_210;
};

// Provisional views used by the current wave slice. Field offsets and widths
// follow the exported INS; semantic names remain provisional.
struct GameLeafObject1E4380
{
    uint32_t owner_00;
    uint8_t unknown_04_07[4];
    uint32_t resource_08;
    uint8_t unknown_0C_13[8];
    uint32_t helper_argument_14;
    uint8_t unknown_18_A7[0x90];
    uint8_t flag_A8;
    uint8_t unknown_A9_106[0x5E];
    uint8_t flags_107;
    uint8_t unknown_108_0B7[0xB0];
    uint32_t motion_0B8;
    uint8_t unknown_0BC_21F[0x164];
    sceVu0FVECTOR work_220;
    uint8_t unknown_230_263[0x34];
    uint32_t render_264;
    uint32_t state_268;
    float timer_26C;
};

struct GameLeafObject207E70
{
    uint32_t owner_00;
    int32_t state_04;
    uint8_t unknown_008_03F[0x38];
    sceVu0FVECTOR velocity_40;
    uint8_t unknown_50_5F[0x10];
    int32_t group_60;
    uint32_t unknown_64;
    int32_t key_68;
    int32_t item_6C;
    uint32_t unknown_70;
    uint32_t resource_74;
    uint8_t unknown_78_8F[0x18];
    sceVu0FVECTOR origin_90;
    uint8_t unknown_A0_B8[0x19];
    uint8_t active_B9;
    uint8_t unknown_BA_C1[8];
    uint16_t state_C2;
    uint8_t unknown_C4_12F[0x6C];
    uint8_t subobject_130[0x20];
    uint8_t unknown_150_21F[0xD0];
    int32_t mode_220;
};

struct GameLeafObject2320B0
{
    uint32_t owner_00;
    uint32_t resource_04;
    uint32_t mode_08;
    uint32_t value_0C;
    uint32_t handle_10;
    uint32_t sound_14;
    uint8_t unknown_18_2F[0x18];
    float scale_x_30;
    uint32_t value_34;
    uint32_t value_38;
    uint32_t value_3C;
    uint32_t value_40;
    uint32_t value_44;
    float scale_z_48;
    uint8_t unknown_4C_5F[0x14];
};

struct GameLeafActor2750D0
{
    uint8_t unknown_000_00D[0x0E];
    int16_t character_0E;
    uint8_t unknown_010_277[0x268];
    int16_t mode_278;
    uint8_t unknown_27A_48B[0x212];
    uint8_t flag_48C;
    uint8_t flag_48D;
    uint8_t state_48E;
    uint8_t flag_48F;
    uint8_t flags_490_491[2];
    uint8_t flag_492;
    uint8_t unknown_493_495[3];
    uint8_t flag_496;
    uint8_t unknown_497_49B[5];
    uint8_t flag_49C;
    uint8_t unknown_49D_4BE[0x22];
    uint8_t flag_4BF;
};

struct GameLeafActor2765D0
{
    uint8_t unknown_000_00D[0x0E];
    int16_t character_0E;
    uint8_t unknown_010_04B[0x3C];
    uint16_t flags_04C;
    uint8_t unknown_04E_27F[0x232];
    uint8_t active_280;
    uint8_t unknown_281_48B[0x20B];
    uint8_t flag_48C;
    uint8_t state_48D;
    uint8_t flags_48E;
    uint8_t flag_48F;
    uint8_t unknown_490_491[2];
    uint8_t flag_492;
    uint8_t unknown_493_495[3];
    uint8_t flag_496;
    uint8_t unknown_497_49B[5];
    uint8_t flag_49C;
    uint8_t flag_49D;
    uint8_t unknown_49E_4BE[0x21];
    uint8_t flag_4BF;
    uint8_t unknown_4C0_8EB[0x42C];
    union
    {
        uint32_t packed_8EC;
        uint8_t bytes_8EC[4];
    };
};

struct GameLeafObject2DF020
{
    uint8_t unknown_00_2F[0x30];
    float value_30;
    float value_34;
    float value_38;
    uint32_t value_3C;
    uint32_t value_40;
    uint32_t value_44;
};

#endif
