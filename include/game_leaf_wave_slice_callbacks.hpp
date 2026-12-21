#ifndef BLEACH_GAME_LEAF_WAVE_SLICE_CALLBACKS_HPP
#define BLEACH_GAME_LEAF_WAVE_SLICE_CALLBACKS_HPP

#include "ee_vu0_types.hpp"
#include "game_leaf_record_2b.hpp"
#include "game_task_layouts.hpp"

// Allocation and fields initialized by function 0x0027E920. The source
// subobject, words, halfwords and flag follow its INS; meanings are provisional.
struct GameLeafObject27E920
{
    uint8_t unknown_00_BF[0xC0];
    uint32_t value_C0;
    uint32_t value_C4;
    uint32_t value_C8;
    uint8_t unknown_CC_D3[8];
    uint16_t value_D4;
    uint16_t value_D6;
    uint8_t flags_D8;
};

// Callback object consumed by function 0x0027E440. Offsets and access widths
// follow its exported INS listing; field meanings remain provisional.
struct GameLeafObject27E440
{
    uint32_t unknown_00;
    uint32_t owner_04;
    uint32_t context_08;
    uint8_t unknown_0C_13[8];
    uint8_t subobject_14[0x2C];
    sceVu0FMATRIX matrix_40;
    sceVu0FMATRIX matrix_80;
    uint32_t state_C0;
    uint32_t value_C4;
    uint32_t value_C8;
    uint8_t unknown_CC_D3[8];
    uint16_t value_D4;
    uint16_t mode_D6;
    uint8_t flags_D8;
};

// Partial object updated by 0x002AD8A0. Offsets and widths follow INS.
struct GameLeafObject2AD8A0
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    uint8_t unknown_40_6F[0x30];
    uint8_t subobject_70[1];
    uint8_t unknown_71_2EF[0x27F];
    uint8_t state_2F0;
    uint8_t flags_2F1;
};

// Partial object read and updated by function 0x002AAE10. The VU0 source
// vector, resource words, state bytes and callback subobjects follow its INS;
// their meanings remain provisional.
struct GameLeafObject2AAE10
{
    uint8_t unknown_000_00F[0x10];
    sceVu0FVECTOR vector_010;
    uint8_t unknown_020_07F[0x60];
    uint32_t value_080;
    uint8_t unknown_084_08B[8];
    uint32_t value_08C;
    uint8_t unknown_090_093[4];
    uint32_t value_094;
    uint8_t unknown_098_09F[8];
    uint8_t subobject_0A0[0x80];
    uint8_t subobject_120[0x80];
    uint8_t subobject_1A0[0x14];
    uint8_t subobject_1B4[0x6C];
    uint8_t unknown_220_22F[0x10];
    uint8_t allocation_230[0xF4];
    uint8_t state_324;
    uint8_t initialized_325;
    uint8_t unknown_326;
    uint8_t flags_327;
};

// Payload requested by 0x002B4B00 (0x2A0 bytes).
struct GameLeafPayload2B4B00
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR first_10;
    uint8_t unknown_20_2F[0x10];
    sceVu0FVECTOR second_30;
    uint32_t value_40;
    uint32_t value_44;
    uint32_t value_48;
    uint32_t value_4C;
};

// Payload allocated and initialized by function 0x002BC600. The VU0 vectors,
// words, and trailing byte follow its exported INS; field meanings are unknown.
struct GameLeafPayload2BC600
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    uint32_t values_30[5];
    uint8_t unknown_44_1CF[0x18C];
    uint8_t value_1D0;
};

// Payload allocated and initialized by function 0x002B3CD0. The VU0 vectors,
// four words and trailing flag follow its INS; field meanings are provisional.
struct GameLeafPayload2B3CD0
{
    sceVu0FVECTOR vector_00;
    uint8_t unknown_10_1F[0x10];
    sceVu0FVECTOR vector_20;
    uint8_t unknown_30_6F[0x40];
    uint32_t value_70;
    uint32_t value_74;
    uint32_t value_78;
    uint32_t value_7C;
    uint8_t unknown_80_83[4];
    uint8_t flag_84;
};

// Payload requested by 0x002B8660 (0x2F0 bytes).
struct GameLeafPayload2B8660
{
    sceVu0FVECTOR first_00;
    uint8_t unknown_10_2F[0x20];
    sceVu0FVECTOR second_30;
    uint32_t value_40;
    uint32_t value_44;
    uint32_t value_48;
    uint32_t value_4C;
};

// Payloads allocated and initialized by the 0x002ADE70 and 0x002BF0E0
// builders. Vector and scalar offsets follow their exported INS listings.
struct GameLeafPayload2ADE70
{
    uint32_t owner_00;
    uint8_t unknown_04_0F[0x0C];
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    uint8_t unknown_40_4F[0x10];
    uint32_t values_50[4];
};

struct GameLeafPayload2BF0E0
{
    uint8_t unknown_00_3F[0x40];
    sceVu0FVECTOR vector_40;
    sceVu0FVECTOR vector_50;
    sceVu0FVECTOR vector_60;
    uint32_t values_70[4];
    uint8_t unknown_84_292[0x20F];
    uint8_t value_293;
};

// Partial owner and embedded subobject initialized by function 0x002BB490.
// Offsets and widths follow its exported INS; field meanings are provisional.
struct GameLeafObject2BB490
{
    uint8_t unknown_00_0F[0x10];
    uint32_t value_10;
    uint8_t unknown_14_1F[0x0C];
    uint32_t value_20;
    uint32_t value_24;
    uint32_t allocation_28;
    uint32_t value_2C;
    uint16_t value_30;
    uint8_t unknown_32_3F[0x0E];
    uint8_t subobject_40[1];
};

// Fields copied and flags updated by 0x002BF790.
struct GameLeafObject2BF790
{
    uint8_t unknown_000_00F[0x10];
    sceVu0FVECTOR vector_10;
    uint8_t unknown_020_02F[0x10];
    sceVu0FVECTOR vector_30;
    sceVu0FVECTOR vector_40;
    sceVu0FVECTOR vector_50;
    uint8_t unknown_060_1FB[0x19C];
    uint16_t value_1FC;
    uint8_t flags_1FE;
    uint8_t flags_1FF;
};

// Payload requested by 0x002BF840 (0x200 bytes).
struct GameLeafPayload2BF840
{
    uint8_t unknown_00_0F[0x10];
    sceVu0FVECTOR first_10;
    uint8_t unknown_20_2F[0x10];
    sceVu0FVECTOR second_30;
    uint8_t unknown_40_5F[0x20];
    uint32_t value_60;
    uint32_t value_64;
    uint32_t value_68;
    uint32_t value_6C;
};

// Allocation initialized by function 0x002BF3E0. The matrix and four words
// follow its exported VU0 and scalar stores; field meanings remain provisional.
struct GameLeafPayload2BF3E0
{
    sceVu0FMATRIX matrix_00;
    uint32_t values_40[4];
};

// Payload initialized by 0x002B7EB0 and 0x002D47F0. Vector and word
// offsets follow the exported INS; field meanings remain provisional.
struct GameLeafPayload2B7EB0
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    uint32_t value_30;
    uint32_t value_34;
    uint32_t value_38;
    uint8_t unknown_3C_3F[4];
    uint32_t value_40;
};

// Payload initialized by 0x002D47F0. The four trailing words follow its
// exported stores; field meanings remain provisional.
struct GameLeafPayload2D47F0
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    uint32_t value_30;
    uint32_t value_34;
    uint32_t value_38;
    uint32_t value_3C;
};

// Partial callback object accessed by 0x002C0890.
struct GameLeafObject2C0890
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    uint8_t unknown_40_8F[0x50];
    uint8_t subobject_90[1];
    uint8_t unknown_91_10F[0x7F];
    uint8_t subobject_110[1];
    uint8_t unknown_111_28F[0x17F];
    uint8_t flags_290;
};

#endif
