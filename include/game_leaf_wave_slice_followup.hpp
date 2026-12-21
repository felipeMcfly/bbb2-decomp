#ifndef BLEACH_GAME_LEAF_WAVE_SLICE_FOLLOWUP_HPP
#define BLEACH_GAME_LEAF_WAVE_SLICE_FOLLOWUP_HPP

#include "ee_vu0_types.hpp"

// Partial sequence record read by 0x002892D0 and 0x00289410. Offsets and
// widths follow the exported INS; meanings remain provisional.
struct GameLeafSequenceRecord2892D0
{
    uint8_t unknown_00_01[2];
    uint8_t advance_02;
    uint8_t unknown_03;
    float threshold_04;
    float value_08;
    float value_0C;
};

struct GameLeafSequenceOwner2892D0
{
    uint8_t unknown_00_07[8];
    uint8_t* cursor_08;
};

// Fields accessed by the sequence handlers at 0x002892D0, 0x00289410,
// and 0x0028B410. The vector, counter and scalar meanings are provisional.
struct GameLeafContext2892D0
{
    uint8_t unknown_000_0EF[0xF0];
    sceVu0FVECTOR vector_F0;
    uint8_t unknown_100_93F[0x840];
    int16_t counter_940;
    uint8_t unknown_942_95F[0x1E];
    float value_960;
};

// Resource owner passed to 0x0027DDD0 by function 0x002B87F0.
struct GameLeafResourceOwner2B87F0
{
    uint8_t unknown_00_83[0x84];
    void* resource_84;
};

// 0x18-byte payload initialized by function 0x002D3650. Field meanings
// remain unknown; widths and offsets follow the exported stores.
struct GameLeafRecord2D3650
{
    uint32_t value_00;
    uint16_t value_04;
    uint16_t value_06;
    uint16_t value_08;
    uint8_t unknown_0A_0B[2];
    uint32_t value_0C;
    uint32_t value_10;
    uint8_t unknown_14_17[4];
};

// Partial list owner updated by function 0x00245B80. The four eight-byte
// entries and signed count follow its exported loads and stores.
struct GameLeafList245B80
{
    uint8_t unknown_00_17B[0x17C];
    struct Entry
    {
        uint32_t key;
        uint16_t value;
        uint16_t unknown_06;
    } entries[4];
    int8_t count_19C;
};

// Partial input queue stored in the global game context by 0x00245C20.
struct GameLeafInputQueue245C20
{
    uint8_t unknown_000_127[0x128];
    uint8_t flags_128;
    uint8_t unknown_129_12E[6];
    uint8_t flags_12F;
    uint8_t unknown_130_14F[0x20];
    uint16_t first_values_150[4];
    uint16_t second_values_158[4];
    uint8_t byte_values_160[4];
    uint8_t unknown_164_177[0x14];
    uint8_t count_178;
};

// Fields consumed by function 0x00259710 and the record it updates after
// 0x002CB350. Only the observed offsets and widths are represented.
struct GameLeafOwner259710
{
    uint8_t unknown_00_0D[0x0E];
    int16_t enabled_0E;
    uint8_t unknown_10_21[0x12];
    int8_t value_22;
    uint8_t unknown_23_19B[0x179];
    uint32_t resource_19C;
    uint32_t alternate_resource_1A0;
    uint8_t unknown_1A4_289[0xE6];
    uint8_t mode_28A;
    uint8_t unknown_28B_36B[0xE1];
    uint8_t value_36C;
};

struct GameLeafResult259710
{
    uint8_t unknown_00_0B[0x0C];
    uint16_t value_0C;
    uint8_t unknown_0E_285[0x278];
    uint16_t value_286;
    uint8_t value_288;
    int8_t value_289;
    uint8_t unknown_28A_4BC[0x233];
    uint8_t flags_4BD;
};

// Callback record consumed by 0x002D3260. Offsets and widths follow INS;
// meanings of the identifiers and resource words remain provisional.
struct GameLeafCallback2D3260
{
    uint32_t value_00;
    uint16_t type_04;
    uint16_t value_06;
    uint16_t value_08;
    uint16_t unknown_0A;
    uint32_t resource_0C;
    uint32_t resource_10;
    uint8_t state_14;
};

// Heap entry initialized by 0x002D3310. Fields follow stores at +0x00,
// +0x04, +0x08, +0x30, +0x34, and +0x36; semantics remain provisional.
struct GameLeafEntry2D3310
{
    uint32_t value_00;
    uint32_t value_04;
    uint32_t value_08;
    uint8_t unknown_0C_2F[0x24];
    uint32_t value_30;
    uint16_t type_34;
    uint8_t flags_36;
};

// Partial callback payloads reviewed from work/current_wave_slice.tsv.
// Field meanings are provisional; offsets and widths follow the exported INS.
struct GameLeafArenaSetup294780
{
    uint32_t descriptor_00;
    uint32_t value_04;
    uint32_t value_08;
    uint32_t resource_0C;
    uint8_t unknown_10_8F[0x80];
    sceVu0FMATRIX transform_90;
    uint8_t unknown_D0_E1[0x12];
    uint16_t value_E2;
};

struct GameLeafArenaBlend2CE920
{
    uint32_t value_00;
    uint8_t unknown_04_0F[0x0C];
    sceVu0FVECTOR blend_10;
    uint8_t unknown_20_3F[0x20];
    sceVu0FVECTOR output_40;
    uint32_t value_50;
    uint32_t value_54;
    uint32_t value_58;
};

// Effect callback fields read by 0x002BE6D0; semantics remain provisional.
struct GameLeafEffectCallback2BE6D0
{
    uint32_t value_00;
    uint32_t value_04;
    uint32_t value_08;
    uint32_t resource_0C;
    uint16_t countdown_10;
    uint16_t value_12;
};

// Object initialized by function 0x002B49A0. The vectors, subobject, and
// scalar words follow its exported INS; field meanings remain provisional.
struct GameLeafObject2B49A0
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    uint32_t value_40;
    uint32_t value_44;
    uint32_t value_48;
    uint32_t value_4C;
    uint8_t unknown_50_CF[0x80];
    uint8_t subobject_D0[1];
};

// The state handlers at 0x001EC240 and 0x0020C770 share the fields through
// +0xA4C. Their final state words are at different offsets.
struct GameLeafStateHandlerFields
{
    uint8_t unknown_000_27D[0x27E];
    int8_t state_27E;
    uint8_t unknown_27F_293[0x15];
    uint32_t resource_294;
    uint8_t unknown_298_48B[0x1F4];
    uint8_t flags_48C;
    uint8_t unknown_48D_A47[0x5BB];
    uint32_t value_A48;
    uint32_t value_A4C;
};

#endif
