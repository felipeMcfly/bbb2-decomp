#ifndef BLEACH_GAME_LEAF_WAVE_LAYOUTS_HPP
#define BLEACH_GAME_LEAF_WAVE_LAYOUTS_HPP

#include "ee_integer_types.hpp"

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
    uint8_t unknown_04_07[4];
    uint16_t value_08;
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

extern volatile uint32_t global_00340A58;
extern volatile uint32_t global_00340A68;

#endif
