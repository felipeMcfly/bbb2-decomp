#ifndef BLEACH_GAME_LEAF_OBJECT_2C_HPP
#define BLEACH_GAME_LEAF_OBJECT_2C_HPP

#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

// Callback context initialized by function 0x002C5F10. Pointer slots and the
// state byte follow its INS accesses; field meanings remain provisional.
struct GameLeafObject2C5F10
{
    uint32_t unknown_00;
    sceVu0FMATRIX* matrix_04;
    uint8_t unknown_08_17[0x10];
    sceVu0FMATRIX* matrix_18;
    uint8_t unknown_1C_6F[0x54];
    uint8_t initialized_70;
};

// Partial setup object initialized by function 0x002CFA70. Vector, matrix,
// scalar, resource and result offsets follow its exported INS listing.
struct GameLeafObject2CFA70
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    uint32_t value_30;
    uint32_t value_34;
    uint8_t unknown_38_3B[4];
    uint32_t value_3C;
    sceVu0FMATRIX matrix_40;
    uint8_t unknown_80_BF[0x40];
    uint8_t subobject_C0[0x28];
    uint32_t resource_E8;
    uint8_t unknown_EC_23F[0x154];
    float value_240;
    float value_244;
};

// Partial object layout from the byte and halfword accesses in the exported
// 0x002C39xx-0x002C3Bxx listings. Field meanings remain provisional.
struct GameLeafObject2C
{
    uint8_t state_00;
    uint8_t flags_01;
    uint16_t value_02;
    uint16_t value_04;
    uint8_t unknown_006_8D7[0x8D2];
    uint8_t indexed_values_8D8[0x100];
    uint8_t unknown_9D8_245F[0x1A88];
    uint8_t counter_2460;
    uint8_t unknown_2461;
    uint16_t value_2462;
    uint8_t unknown_2464_246B[8];
    uint8_t state_246C;
    int16_t value_246E;
    int16_t value_2470;
    int16_t value_2472;
    uint8_t unknown_2474_2475[2];
    uint8_t flags_2476;
};

// Partial object layout from 0x002CC520 and 0x002CC5B0. The offsets are
// supported by those instruction listings; field meanings remain provisional.
struct GameLeafObject2CC5
{
    uint8_t unknown_000_07F[0x80];
    uint8_t subobject_080[0x80];
    uint8_t subobject_100[0x80];
    uint8_t subobject_180[0x14];
    uint8_t callback_object_194[0x0A];
    uint8_t state_19E;
    uint8_t unknown_19F_301[0x163];
    uint8_t flags_302;
};

// Four twelve-byte entries searched by function 0x002CC040.
struct GameLeafEntry2CC040
{
    uint32_t unknown_00;
    uint32_t key_04;
    uint16_t unknown_08;
    uint8_t value_0A;
    uint8_t unknown_0B;
};

struct GameLeafOwner2CC040
{
    uint8_t unknown_000_157[0x158];
    GameLeafEntry2CC040 entries_158[4];
};

// Resource words read by the entry allocator at function 0x002CC1A0.
struct GameLeafResourceRef2CC1A0
{
    uint32_t unknown_00;
    uint32_t unknown_04;
    uint32_t resource_08;
};

// Partial object initialized by function 0x002CCE20.
struct GameLeafObject2CCE20
{
    uint8_t unknown_00_3F[0x40];
    uint8_t resource_pair_40[1];
};

// Partial callback record read by function 0x002CFF00. The two words are
// forwarded to resource helpers; their meanings remain unknown.
struct GameLeafObject2CFF00
{
    uint32_t value_00;
    uint32_t value_04;
    uint8_t unknown_08_0E[7];
    uint8_t flags_0F;
};

// Allocation payload initialized by function 0x002C0AB0. Field meanings
// remain provisional; offsets and widths follow its exported instructions.
struct GameLeafPayload2C0AB0
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    uint8_t unknown_20_6F[0x50];
    uint16_t value_70;
    uint16_t value_72;
    uint32_t value_74;
    uint16_t value_78;
    uint16_t value_7A;
    uint32_t value_7C;
    uint16_t value_80;
};

// Allocation payload initialized by 0x002C04B0. Offsets and widths follow
// its exported instruction listing; meanings remain provisional.
struct GameLeafPayload2C04B0
{
    uint32_t value_00;
    uint32_t value_04;
    uint32_t value_08;
    uint32_t value_0C;
    uint16_t value_10;
    uint16_t value_12;
    uint16_t value_14;
    uint16_t value_16;
    uint32_t value_18;
    uint8_t unknown_1C_1D[2];
    uint16_t value_1E;
};

// Allocation payload initialized by 0x002C0F10. The vector records and
// trailing fields follow its exported VU0 and scalar stores.
struct GameLeafPayload2C0F10
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    uint8_t unknown_30_6F[0x40];
    uint16_t value_70;
    uint16_t value_72;
    uint32_t value_74;
    uint16_t value_78;
    uint16_t value_7A;
    uint32_t value_7C;
};

// Four-slot state initialized by the leaf at 0x002C6C20. The paired byte
// flags are copied before reset; field widths and strides follow its INS.
struct GameLeafInputState2C6C20
{
    uint32_t values_00[4];
    uint32_t values_10[4];
    int16_t values_20[4];
    int16_t values_28[4];
    int16_t values_30[4];
    int16_t values_38[4];
    uint8_t flags_40[4];
    uint8_t saved_flags_44[4];
    uint8_t flags_48[4];
    uint8_t saved_flags_4C[4];
    uint8_t flags_50[4];
    uint8_t saved_flags_54[4];
    uint8_t flags_58[4];
};

// Render-side resource and work storage observed at +0x90 by 0x002C0C10.
struct GameLeafRenderWork2C0C10
{
    uint32_t unknown_00;
    uint32_t resource_04;
    uint8_t unknown_08_7F[0x78];
};

// Callback state consumed by function 0x002C0C10. Field widths and offsets
// follow its exported instruction listing; semantic meanings remain provisional.
struct GameLeafCallback2C0C10
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    uint8_t unknown_040_07F[0x40];
    uint16_t counter_080;
    uint8_t unknown_082_08F[0x0E];
    GameLeafRenderWork2C0C10 render_090;
    uint32_t resource_110;
    uint8_t unknown_114_28F[0x17C];
    int16_t rotation_290;
    int16_t rotation_292;
    int16_t step_294;
    int16_t step_296;
    uint8_t state_298;
    uint8_t flags_299;
};

// Callback state consumed by function 0x002CF8C0. The vector, matrix,
// resource word and counters follow its INS; meanings remain provisional.
struct GameLeafCallback2CF8C0
{
    uint8_t unknown_000_01F[0x20];
    sceVu0FVECTOR position_020;
    uint8_t unknown_030_03F[0x10];
    sceVu0FMATRIX matrix_040;
    uint8_t unknown_080_0E7[0x68];
    uint32_t resource_E8;
    uint8_t unknown_0EC_23F[0x154];
    float value_240;
    float value_244;
    uint16_t counter_248;
    uint16_t state_24A;
    uint8_t flags_24C;
};

// Two position fields written through the pointer at +0xE8 by 0x002CF8C0.
struct GameLeafCallbackOutput2CF8C0
{
    uint32_t unknown_00;
    float first_04;
    uint8_t unknown_08_13[0x0C];
    float second_14;
};
#endif
