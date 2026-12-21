#ifndef BLEACH_GAME_LEAF_RECORD_2FB_HPP
#define BLEACH_GAME_LEAF_RECORD_2FB_HPP

#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

// Partial object updated by function 0x002FB640. Field offsets and widths
// follow its exported instruction listing; field meanings remain provisional.
struct GameLeafObject2FB640
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR vector_30;
    uint8_t unknown_40_4F[0x10];
    float default_50;
    uint8_t unknown_54_6F[0x1C];
    GameLeafObject2FB640* owner_70;
    uint8_t unknown_74_87[0x14];
    uint8_t flags_88;
    uint8_t unknown_89_C3[0x3B];
    uint8_t flags_C4;
};
// Partial object fields read by function 0x002FB770. Field meanings remain
// unknown; offsets and widths follow the exported instruction listing.
struct GameLeafObject2FB770
{
    uint8_t unknown_00_4B[0x4C];
    uint8_t value_4C;
    uint8_t unknown_4D_A9[0x5D];
    int16_t value_AA;
    float value_AC;
    float value_B0;
    float value_B4;
    float value_B8;
};

// Partial owner read by 0x002F42A0. The pointed-to subobject is at +0x14.
struct GameLeafObject2F42A0
{
    uint32_t unknown_00;
    uint32_t state_04;
    uint8_t unknown_08_13[0x0C];
    uint8_t subobject_14[0x20];
    uint32_t resource_34;
    uint8_t unknown_38_43[0x0C];
};

// Partial object released by function 0x002F1850. Resource and state
// meanings remain provisional; offsets and widths follow its INS listing.
struct GameLeafObject2F1850
{
    uint8_t unknown_000_003[4];
    uint32_t state_04;
    uint8_t unknown_008_117[0x110];
    uint32_t resource_118;
    uint32_t resource_11C;
    uint8_t unknown_120_12B[0x0C];
    uint32_t resources_12C[2];
    uint8_t unknown_134_18C[0x59];
    uint8_t flags_18D;
};

// Wrapper and nested object fields accessed by function 0x002FB030.
struct GameLeafOwner2FB030
{
    uint32_t object_00;
};

struct GameLeafObject2FB030
{
    uint8_t unknown_00_3F[0x40];
    uint8_t subobject_40[1];
    uint8_t unknown_41_9F[0x5F];
    uint32_t resource_A0;
    uint32_t value_A4;
    uint8_t unknown_A8_BB[0x14];
    uint32_t resource_BC;
    uint32_t resource_C0;
};

// Temporary descriptor initialized by 0x002FB030 after 0x002F9C50.
struct GameLeafDescriptor2FB030
{
    uint32_t value_00;
    float value_04;
    float value_08;
    uint32_t value_0C;
    uint32_t value_10;
    float value_14;
    uint8_t unknown_18_27[0x10];
    uint32_t value_28;
    uint32_t value_2C;
    uint8_t unknown_30_33[4];
    uint32_t value_34;
    uint8_t unknown_38_47[0x10];
    uint32_t value_48;
};

// The routine fills this 0x18-byte caller-provided payload on the EE.
struct GameLeafPayload2FB770
{
    int16_t value_00;
    uint8_t unknown_02_03[2];
    float value_04;
    float value_08;
    float value_0C;
    float value_10;
    uint8_t* pointer_14;
};


// Record allocated and initialized by function 0x002FA060. Field meanings
// remain unknown; widths and offsets follow the exported stores.
struct GameLeafObject2FA060
{
    uint32_t unknown_00;
    int16_t value_04;
    int16_t value_06;
    uint32_t value_08;
    uint32_t value_0C;
};

// Four status words inspected by function 0x002FEC00.
struct GameLeafOwner2FEC00
{
    uint8_t unknown_000_233[0x234];
    uint32_t state_234[4];
};

// Three-word request record accessed by 0x002F8A00. The first two words are
// passed to allocation/release helpers; their meanings depend on mode_08.
struct GameLeafRequest2F8A00
{
    uint32_t value_00;
    uint32_t value_04;
    uint8_t mode_08;
    uint8_t flags_09;
    uint8_t value_0A;
    uint8_t unknown_0B;
};

// Partial object accessed by function 0x002F4660. Offsets and widths follow
// the exported instruction listing; field meanings remain provisional.
struct GameLeafObject2F4660
{
    uint8_t unknown_00_2F[0x30];
    int32_t state_30;
    uint8_t unknown_34_3F[0x0C];
    sceVu0FMATRIX transform_40;
    sceVu0FMATRIX transform_80;
    uint8_t unknown_C0_D1[0x12];
    int16_t value_D2;
    int16_t value_D4;
    int16_t value_D6;
    uint8_t flags_D8;
};

// Partial callback state updated by function 0x002F2540. Offsets and widths
// follow the current-wave INS; names retain their observed role or offset.
struct GameLeafObject2F2540
{
    uint32_t unknown_00;
    void* object_04;
    uint32_t owner_08;
    uint8_t unknown_0C_13[8];
    uint32_t owner_18;
    uint8_t unknown_1C_3F[0x24];
    void* resource_40;
    uint8_t unknown_44_5F[0x1C];
    sceVu0FVECTOR vector_60;
    uint8_t unknown_70_11B[0xAC];
    uint32_t context_11C;
    uint8_t unknown_120_12B[0x0C];
    uint32_t resource_12C;
    uint32_t resource_130;
    uint8_t unknown_134_13F[0x0C];
    sceVu0FVECTOR vector_140;
    float rotation_x_150;
    float rotation_y_154;
    float rotation_z_158;
    float velocity_15C;
    float acceleration_160;
    float delta_164;
    float scale_x_168;
    float scale_y_16C;
    float scale_z_170;
    float scalar_174;
    uint32_t value_178;
    uint8_t unknown_17C_182[7];
    int8_t selector_183;
    uint8_t unknown_184_185[2];
    uint8_t enabled_186;
    uint8_t mode_187;
    uint8_t updated_188;
    uint8_t unknown_189;
    uint8_t flags_18A;
    uint8_t unknown_18B;
    uint8_t state_18C;
    uint8_t unknown_18D;
    uint8_t flags_18E;
};

#endif
