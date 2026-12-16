#ifndef BLEACH_GAME_EFFECT_LAYOUTS_HPP
#define BLEACH_GAME_EFFECT_LAYOUTS_HPP

#include "ee_leaf_types.hpp"

// The setup routines at 0x00220700 and 0x00222820 write the same
// fields after allocating different-sized tasks.
struct GameEffectSetup
{
    uint8_t transform_00[0x40];
    EeVector128 vector_40;
    EeVector128 vector_50;
    uint32_t value_60;
    uint32_t value_64;
    uint32_t value_68;
    uint32_t value_6C;
};

// The update at 0x00222960 reads these fields; 0x002DB9F0 and 0x002DB9E0
// store vectors at offsets 0x20 and 0x30, respectively.
struct GameEffectFade
{
    uint8_t unknown_00_1F[0x20];
    EeVector128 vector_20;
    EeVector128 vector_30;
    EeVector128 vector_40;
    uint32_t value_50;
    void* render_object_54;
    uint8_t unknown_58_6F[0x18];
    int16_t value_70; // signed halfword read by function 0x002DBAC0
    int16_t value_72; // signed halfword written and read by functions 0x002DBAE0 and 0x002DBB00
    uint16_t value_74; // halfword written by function 0x002DBAA0
    uint8_t unknown_76_7B[6];
    uint16_t value_7C; // halfword read and written by functions 0x002DBB90 and 0x002DBBB0
    uint16_t value_7E; // halfword written by function 0x002DBB20
    uint8_t unknown_80_CF[0x50];
    int32_t countdown_D0;
    float fade_D4;
};

#endif
