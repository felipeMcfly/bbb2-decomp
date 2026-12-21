#ifndef BLEACH_GAME_LEAF_WAVE_SETUP_HPP
#define BLEACH_GAME_LEAF_WAVE_SETUP_HPP

#include "ee_vu0_types.hpp"

// Partial setup objects and callback payloads from the current exported wave.
// Names are provisional; field offsets and widths follow the INS listings.
struct GameLeafSetup21D550
{
    uint32_t resource_00;
    uint32_t resource_04;
    uint8_t subobject_08[4];
    uint32_t value_0C;
};

struct GameLeafSetup21F040
{
    uint8_t unknown_00_3F[0x40];
    uint8_t subobject_40[0x30];
    sceVu0FVECTOR vector_70;
    uint32_t value_80;
    uint32_t value_84;
    uint32_t value_88;
    uint32_t value_8C;
    uint8_t subobject_90[0x80];
    uint8_t subobject_110[0x180];
    uint32_t value_290;
    uint32_t value_294;
};

struct GameLeafSetup21F8E0
{
    uint8_t unknown_00_2F[0x30];
    uint8_t subobject_30[0x10];
    uint32_t value_40;
    uint32_t value_44;
    uint32_t value_48;
    uint32_t value_4C;
    uint8_t subobject_50[0x20];
    sceVu0FVECTOR vector_70;
    uint8_t unknown_80_CF[0x50];
    uint8_t subobject_D0[0x180];
    uint32_t value_250;
    uint32_t value_254;
};

struct GameLeafSetup21FCD0
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR vector_30;
    uint32_t value_40;
    uint32_t value_44;
    uint32_t value_48;
    uint32_t value_4C;
    uint32_t value_50;
    uint32_t value_54;
    uint32_t value_58;
    uint32_t resource_5C;
    uint8_t subobject_60[0x10];
    uint8_t subobject_70[0x80];
    uint8_t subobject_F0[0x190];
    sceVu0FVECTOR vector_280;
};

struct GameLeafSetup2236E0
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR vector_30;
    sceVu0FVECTOR vector_40;
    sceVu0FVECTOR vector_50;
    uint8_t unknown_60_6F[0x10];
    uint32_t value_70;
    uint32_t value_74;
    uint32_t value_78;
    uint32_t value_7C;
    uint8_t subobject_80[0x10];
    uint8_t subobject_90[0x80];
    uint8_t subobject_110[1];
};

struct GameLeafOwner278E30
{
    uint8_t unknown_00_27[0x28];
    uint32_t resource_28;
};

struct GameLeafObject278E30
{
    uint8_t unknown_00_EF[0xF0];
    sceVu0FVECTOR vector_F0;
    sceVu0FVECTOR vector_100;
    sceVu0FVECTOR vector_110;
    uint8_t unknown_120_279[0x15A];
    uint16_t value_27A;
    uint8_t unknown_27C_2DB[0x60];
    uint32_t resource_2DC;
};

struct GameLeafResource278E30
{
    uint8_t unknown_00_0EF[0xF0];
    sceVu0FVECTOR vector_F0;
    uint8_t unknown_100_4C0[0x3C1];
    uint8_t flags_4C1;
};

struct GameLeafObject28C830
{
    uint8_t unknown_00_11[0x12];
    uint8_t id_12;
    uint8_t unknown_13_8B3[0x8A1];
    uint32_t resource_8B4;
};

struct GameLeafObject2B43E0
{
    sceVu0FVECTOR vector_00;
    sceVu0FVECTOR vector_10;
    sceVu0FVECTOR vector_20;
    sceVu0FVECTOR vector_30;
    uint32_t value_40;
    uint32_t value_44;
    uint32_t value_48;
    uint32_t resource_4C;
    uint32_t value_50;
    uint8_t unknown_54_5F[0x0C];
    uint8_t subobject_60[1];
};

#endif
