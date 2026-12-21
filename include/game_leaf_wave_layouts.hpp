#ifndef BLEACH_GAME_LEAF_WAVE_LAYOUTS_HPP
#define BLEACH_GAME_LEAF_WAVE_LAYOUTS_HPP

#include "ee_integer_types.hpp"

// Animation cursor and relative tables accessed by function 0x0030A370.
// The table meanings remain provisional; widths and strides follow INS.
struct GameLeafAnimationCursor30A370
{
    uint32_t model_00;
    uint8_t unknown_04_07[4];
    int16_t sequence_08;
    int16_t frame_0A;
};

// Cursor fields updated by function 0x0030A270; offsets follow the exported
// INS listing and meanings remain provisional.
struct GameLeafAnimationCursor30A270
{
    uint32_t model_00;
    uint8_t unknown_04_07[4];
    int16_t sequence_08;
    int16_t frame_0A;
    int32_t remaining_0C;
    int32_t step_10;
};

struct GameLeafAnimationStep30A270
{
    uint8_t unknown_00_01[2];
    uint16_t current_02;
    uint16_t next_04;
    uint8_t unknown_06_1F[0x1A];
};

struct GameLeafAnimationModel30A370
{
    uint8_t unknown_00_13[0x14];
    uint32_t sequence_table_offset_14;
    uint32_t frame_table_offset_18;
    uint32_t item_table_offset_1C;
};

// Descriptor passed to 0x00307F30. Its resource, section selector, flags,
// and optional float slots follow the exported INS offsets.
struct GameLeafAnimationRenderDescriptor307F30
{
    uint32_t resource_00;
    uint8_t unknown_04_07[4];
    int16_t frame_selector_08;
    uint16_t section_0A;
    int32_t frame_rate_0C;
    uint8_t unknown_10_13[4];
    uint16_t flags_14;
    uint8_t unknown_16_17[2];
    float values_18[8];
};

struct GameLeafAnimationSequence30A370
{
    uint16_t first_frame_00;
    uint8_t unknown_02_0B[0x0A];
};

struct GameLeafAnimationFrame30A370
{
    int16_t sequence_00;
    uint8_t unknown_02_05[4];
    uint16_t value_06;
    uint8_t unknown_08_19[0x12];
    uint16_t next_sequence_1A;
    uint16_t next_frame_1C;
    uint8_t unknown_1E_1F[2];
};

// Keyframe fields consumed by the interpolating renderer callback at
// 0x002F52F0. Widths and offsets follow its exported INS records.
struct GameLeafRenderKeyframe2F52F0
{
    uint8_t unknown_00_03[4];
    int32_t time_04;
    int16_t x_06;
    int16_t y_08;
    int16_t scale_0A;
    uint8_t red_0C;
    uint8_t green_0D;
    uint8_t blue_0E;
    uint8_t alpha_0F;
    uint8_t mode_10;
    uint8_t flags_11;
    uint16_t value_12;
    uint8_t mode_14;
    uint8_t unknown_15;
};

// Alternate model view used by 0x00307840, with relative tables at +0x10
// and +0x18 as observed in that listing.
struct GameLeafModel307840
{
    uint8_t unknown_00_0F[0x10];
    uint32_t sequence_table_offset_10;
    uint8_t unknown_14_17[4];
    uint32_t frame_table_offset_18;
};

// Sequence entry fields consumed by 0x00307840.
struct GameLeafSequence307840
{
    uint8_t unknown_00_03[4];
    int16_t x_04;
    int16_t y_06;
};

// Partial layouts from the exported stores at 0x00305A00 and 0x0030A1C0.
struct GameLeafRecord305A00 {
    uint8_t unknown_00_13[0x14];
    int16_t value_14;
    int16_t value_16;
};
struct GameLeafRecord30A1C0 {
    uint8_t unknown_00_0F[0x10];
    int32_t value_10;
};
// The 0x002F9F60 caller walks records through the pointer at offset 0x2C.
struct GameLeafLinkRecord2F9F60
{
    uint8_t unknown_00_2B[0x2C];
    GameLeafLinkRecord2F9F60* next;
};

// Intrusive node initialized by 0x0030D290; field meanings remain provisional.
struct GameLeafListNode30D290 {
    GameLeafListNode30D290* next;
    uint32_t value_04; // copied by function 0x0030E460
    uint16_t value_08;
};

// Partial list owner accessed by function 0x0030E460. The enable byte and
// pointer slots follow its byte/word loads; field meanings remain provisional.
struct GameLeafObject30E460
{
    uint8_t unknown_00_0A[0x0B];
    uint8_t enabled_0B;
    uint8_t unknown_0C_17[0x0C];
    GameLeafListNode30D290** source_list_slot_18;
    GameLeafListNode30D290** destination_list_slot_1C;
};
extern GameLeafListNode30D290* volatile global_00340A48;
extern GameLeafListNode30D290* volatile global_00340A2C;

// Fields written by 0x0030D2B0; their meanings remain unknown.
struct GameLeafRecord30D2B0 {
    uint8_t unknown_00_03[4];
    uint32_t value_04;
    uint16_t value_08;
    uint16_t value_0A;
    uint16_t value_0C;
    uint16_t value_0E;
    float value_10;
    uint32_t value_14;
};

extern "C" volatile uint32_t global_00340A58;
extern volatile uint32_t global_00340A68;

// Linked node and owner fields traversed by function 0x003131F0. Offsets
// follow its exported loads and stores; field meanings remain provisional.
struct GameLeafNode3131F0
{
    GameLeafNode3131F0* next_00;
    uint32_t unknown_04;
    GameLeafNode3131F0* owner_08;
    uint8_t unknown_0C_13[8];
    int32_t pending_14;
    uint8_t unknown_18_F7[0xE0];
    int32_t references_F8;
};

struct GameLeafList3131F0
{
    uint32_t unknown_00_07[2];
    GameLeafNode3131F0* first_08;
    GameLeafNode3131F0* last_0C;
    void* resource_10;
};

// Input and frame records consumed by 0x002F64A0. Fields and widths follow
// its exported INS listing; semantic interpretations are provisional.
struct GameLeafImageDrawInfo2F64A0
{
    uint32_t texture_00;
    float scale_x_04;
    float scale_y_08;
    float x_0C;
    float y_10;
    float rotation_14;
    uint16_t frame_18;
    uint8_t unknown_1A_1B[2];
    float x_1C;
    float y_20;
    float alpha_scale_24;
    int16_t clip_left_28;
    int16_t clip_top_2A;
    int16_t layer_2C;
    uint8_t source_2E_2F[2];
    uint8_t flags_30;
    uint8_t blend_31;
    uint8_t mode_32;
    uint8_t style_33;
    uint8_t flags_34;
    uint8_t blend_35;
    uint8_t unknown_36_37[2];
    uint8_t frame_mode_38;
    uint8_t transform_mode_39;
};

struct GameLeafTextureFrame2F64A0
{
    uint8_t unknown_00_0B[0x0C];
    uint16_t left_0C;
    uint16_t top_0E;
    uint16_t right_10;
    uint16_t bottom_12;
    uint8_t unknown_14_37[0x24];
};

struct GameLeafScreenRect2F64A0
{
    float left;
    float top;
    float right;
    float bottom;
};

struct GameLeafDrawPayload2F64A0
{
    uint16_t frame_00;
    uint16_t left_02;
    uint16_t top_04;
    uint16_t right_06;
    uint16_t bottom_08;
    uint8_t flags_0A;
    uint8_t unknown_0B;
    uint32_t alpha_0C;
};

#endif
