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

// The update at 0x00222960 reads these fields with word and float loads.
struct GameEffectFade
{
    uint8_t transform_00[0x30];
    EeVector128 vector_30;
    EeVector128 vector_40;
    uint32_t value_50;
    void* render_object_54;
    uint8_t unknown_58_CF[0x78];
    int32_t countdown_D0;
    float fade_D4;
};

#endif
