#ifndef BLEACH_GAME_LEAF_WAVE_SLICE_CONTINUATION_HPP
#define BLEACH_GAME_LEAF_WAVE_SLICE_CONTINUATION_HPP

#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

// Partial objects from the current wave instruction listings. Field names
// describe observed offsets and widths; semantic interpretations are provisional.
struct GameLeafObject2A6630
{
    sceVu0FVECTOR vector_00;
    uint8_t unknown_010_03F[0x30];
    sceVu0FVECTOR vector_40;
    uint8_t unknown_050_05B[0x0C];
    uint32_t resource_05C;
    int16_t countdown_060;
    int16_t progress_062;
    uint8_t unknown_064_16F[0x10C];
    uint8_t subobject_170[0x28];
    uint32_t value_198;
    uint8_t unknown_19C_2EF[0x154];
    uint32_t resource_2F0;
    uint8_t unknown_2F4_2FF[0x0C];
    uint32_t resource_300;
};

struct GameLeafObject2D1920
{
    uint8_t unknown_00_1F[0x20];
    sceVu0FVECTOR position_20;
    uint8_t unknown_30_3F[0x10];
    uint16_t counter_40;
    uint8_t state_42;
    uint8_t state_43;
    uint8_t selector_44;
    uint8_t mode_45;
    uint8_t unknown_46_4F[0x0A];
    uint8_t first_animation_50[0x80];
    uint8_t second_animation_D0[0x80];
    uint8_t unknown_150_2CF[0x180];
    uint32_t active_2D0;
    uint8_t state_2D4;
};

struct GameLeafObject2D8000
{
    uint8_t unknown_00_1F[0x20];
    int32_t current_20;
    uint8_t unknown_24_2F[0x0C];
    int32_t current_30;
    uint32_t value_34;
    uint32_t value_38;
    int32_t current_3C;
    int32_t current_40;
    uint32_t owner_44;
    uint8_t unknown_48_87[0x40];
    uint32_t flags_88;
    float speed_8C;
    uint8_t unknown_90_9F[0x10];
    uint32_t resource_A0;
    uint8_t unknown_A4_CB[0x28];
    int32_t sequence_CC;
};

struct GameLeafWaveState2F8540
{
    uint32_t resources_00[20];
    uint32_t allocations_50[20];
    uint32_t resource_A0;
    uint32_t unknown_A4;
    uint32_t unknown_A8;
    uint32_t unknown_AC;
    uint16_t rate_B0;
    uint8_t unknown_B2_B3[2];
    uint16_t value_B4;
    uint8_t unknown_B6_B9[4];
    uint16_t duration_BA;
};

struct GameLeafObject2FB980
{
    uint8_t unknown_00_4B[0x4C];
    uint8_t secondary_4C[0x74];
    uint32_t resource_C0;
    uint32_t optional_C4;
    uint32_t fallback_C8;
    uint8_t flags_CC;
};

struct GameLeafAllocation208DC0
{
    uint32_t owner_00;
    uint8_t unknown_04_0F[0x0C];
    uint32_t pairs_10[16];
    uint8_t unknown_50_8F[0x40];
    sceVu0FVECTOR vector_90;
    uint32_t values_A0[3];
    uint32_t user_AC;
    uint32_t output_B0;
    uint8_t unknown_B4_263[0x1B0];
    uint16_t kind_264;
    uint8_t unknown_266_CF[0x6A];
    sceVu0FVECTOR vector_D0;
};

#endif
