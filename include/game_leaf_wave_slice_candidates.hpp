#ifndef BLEACH_GAME_LEAF_WAVE_SLICE_NEW_HPP
#define BLEACH_GAME_LEAF_WAVE_SLICE_NEW_HPP

#include "ee_vu0_types.hpp"

// Input consumed by function 0x00313CA0. Layout and widths follow the
// current-wave INS accesses; semantic names remain provisional.
struct GameLeafPacketInput313CA0
{
    sceVu0FVECTOR* source_vertices_00;
    sceVu0FVECTOR* source_attributes_04;
    uint32_t resource_08;
    float texture_coordinates_0C[4];
    uint8_t primitive_mode_1C;
    uint8_t resource_index_1D;
    uint8_t section_count_1E;
    uint8_t first_vertex_1F;
    uint8_t resource_count_20;
};

// Callback state consumed by function 0x0022C0F0. Offsets and widths follow
// its exported INS listing; field meanings remain provisional.
struct GameLeafObject22C0F0
{
    uint8_t unknown_000_03F[0x40];
    sceVu0FVECTOR vector_040;
    uint8_t unknown_050_053[4];
    int32_t value_054;
    int32_t index_058;
    uint32_t value_05C;
    uint32_t object_060;
    uint8_t unknown_064_06F[0x0C];
    sceVu0FVECTOR vector_070;
    struct Subobject080
    {
        uint8_t unknown_00_18[0x19];
        uint8_t flag_19;
        uint8_t unknown_1A_8F[0x76];
    } subobject_080;
    uint8_t unknown_110_12F[0x20];
    sceVu0FVECTOR vector_130;
    uint8_t unknown_140_22B[0xEC];
    int32_t state_22C;
};

// Provisional candidate layouts; offsets and access widths follow the INS
// records in work/current_wave_slice.tsv. Semantic field names remain open.
struct GameLeafObject22C2D0
{
    uint8_t unknown_000_03F[0x40];
    sceVu0FVECTOR vector_040;
    uint8_t unknown_050_05B[0x0C];
    uint32_t subobject_05C;
    uint32_t resource_060;
    uint8_t subobject_070[0x10];
    uint8_t subobject_080[0x180];
    uint8_t subobject_200[0x0C];
    uint32_t value_20C;
    uint8_t unknown_210_22B[0x1C];
    uint32_t value_22C;
    uint32_t value_230;
    uint8_t unknown_234_23F[0x0C];
    uint8_t subobject_240[0x10];
};

struct GameLeafObject2A95D0
{
    sceVu0FVECTOR position_000;
    sceVu0FVECTOR position_010;
    sceVu0FVECTOR position_020;
    uint32_t first_resource_030;
    uint32_t second_resource_034;
    uint32_t third_resource_038;
    uint32_t fourth_resource_03C;
    uint8_t subobject_040[0x80];
    sceVu0FVECTOR position_0C0;
    uint8_t unknown_0D0_23F[0x170];
    uint16_t timer_240;
    uint16_t unknown_242;
    float scale_244;
};

struct GameLeafObject2B4210
{
    sceVu0FVECTOR vector_000;
    sceVu0FVECTOR vector_010;
    sceVu0FVECTOR vector_020;
    uint8_t unknown_030_04F[0x20];
    float phase_050;
    float elapsed_054;
    float distance_058;
    uint16_t counter_05C;
    uint8_t unknown_05E_05F[2];
    uint8_t subobject_060[0x180];
    uint8_t unknown_1E0;
};

// Partial effect object consumed by function 0x002B4640. Field offsets and
// widths follow its current-wave INS listing; meanings remain provisional.
struct GameLeafObject2B4640
{
    uint8_t unknown_000_00F[0x10];
    sceVu0FVECTOR vector_010;
    sceVu0FVECTOR vector_020;
    sceVu0FVECTOR vector_030;
    uint8_t unknown_040_04F[0x10];
    uint8_t subobject_050[0x200];
    uint8_t subobject_250[0x40];
    uint16_t timer_290;
    uint16_t progress_292;
    uint32_t resource_294;
    uint8_t state_298;
    uint8_t flags_299;
};

struct GameLeafImageRecord2EBAE0
{
    uint32_t allocation_00;
    int16_t left_04;
    int16_t top_06;
    uint16_t width_08;
    uint16_t height_0A;
    uint16_t aligned_width_0C;
    uint16_t aligned_height_0E;
    int16_t source_x_10;
    int16_t source_y_12;
    uint16_t source_width_14;
    uint16_t source_height_16;
    uint8_t alpha_18;
    uint8_t unknown_19;
    uint8_t unknown_1A;
    uint8_t mode_1B;
    uint8_t flags_1C;
    uint8_t unknown_1D_1F[3];
};

struct GameLeafChecksumBlock3153A0
{
    uint32_t checksum_00;
    uint32_t unknown_04;
    uint32_t data_size_08;
    uint32_t revision_0C;
    uint8_t data_10[1];
};

struct GameLeafObject1E88D0
{
    uint8_t unknown_000_04F[0x50];
    uint8_t subobject_050[0x80];
    uint8_t unknown_0D0_0DF[0x10];
};

struct GameLeafObject20AE40
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR position_30;
    uint8_t unknown_40_4F[0x10];
    int32_t* active_count_50;
    uint8_t unknown_54_73[0x20];
    uint8_t callback_74[8];
    uint8_t state_7C;
    uint8_t unknown_7D;
    uint8_t active_7E;
};

// Four-word effect arguments and retry counter consumed by function 0x00224BD0.
struct GameLeafEffect24BD0
{
    uint32_t arguments_00[4];
    int32_t countdown_10;
};

// Partial state object consumed by the 0x0029E5C0 update. Offsets and
// access widths follow its exported INS listing; field meanings are provisional.
struct GameLeafObject29E5C0
{
    uint32_t value_00;
    uint8_t unknown_04_0F[0x0C];
    sceVu0FVECTOR vector_10;
    uint32_t value_20;
    uint32_t value_24;
    uint32_t value_28;
    uint32_t resource_2C;
    uint32_t context_30;
    uint8_t unknown_34_3F[0x0C];
    uint32_t value_40;
    uint8_t unknown_44_13F[0xFC];
    sceVu0FVECTOR vector_140;
    uint8_t unknown_150_167[0x18];
    float value_168;
    int16_t value_16C;
    uint8_t flags_16E_16F[2];
    uint8_t value_170;
    uint8_t value_171;
    uint8_t value_172;
    uint8_t unknown_173_191[0x1F];
    uint8_t flags_192;
    uint8_t unknown_193_1A3[0x11];
    float value_1A4;
    float value_1A8;
    int16_t value_1AC;
    uint16_t unknown_1AE;
    float value_1B0;
    float value_1B4;
    uint8_t unknown_1B8_1C3[0x0C];
    uint8_t state_1C4;
    uint8_t unknown_1C5;
    int16_t counter_1C6;
    int16_t counter_1C8;
    uint8_t unknown_1CA_1CF[6];
    sceVu0FMATRIX matrix_1D0;
    sceVu0FVECTOR vector_210;
    uint8_t unknown_220_23F[0x20];
    sceVu0FVECTOR vector_240;
    sceVu0FVECTOR vector_250;
    uint8_t unknown_260_27F[0x20];
    sceVu0FVECTOR vector_280;
    int16_t counter_290;
    uint8_t unknown_292_293[2];
    uint8_t enabled_294;
    uint8_t unknown_295_29F[0x0B];
    sceVu0FVECTOR vector_2A0;
    uint8_t unknown_2B0_307[0x58];
    uint32_t value_308;
    uint32_t value_30C;
    uint8_t subobject_310[1];
};

#endif
