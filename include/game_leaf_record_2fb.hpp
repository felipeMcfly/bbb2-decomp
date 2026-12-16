#ifndef BLEACH_GAME_LEAF_RECORD_2FB_HPP
#define BLEACH_GAME_LEAF_RECORD_2FB_HPP

#include "ee_integer_types.hpp"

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

#endif
