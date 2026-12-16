#ifndef BLEACH_GAME_STATE_389D70_HPP
#define BLEACH_GAME_STATE_389D70_HPP

#include "ee_integer_types.hpp"

// Partial state layout accessed by the four-entry scan at 0x002C80D0.
struct GameStateSelection389D70
{
    uint32_t flags_00;
    uint8_t unknown_04_13[0x10];
    uint16_t values_14[4];
};

// The EE listing uses absolute HI16/LO16 references for this state.
// An incomplete array declaration keeps these symbols out of CodeWarrior small data.
// Only element zero is described by the access widths below.
extern "C" {
extern volatile uint32_t global_00389D70[];
extern volatile int16_t global_00389D8C[];
extern volatile uint16_t global_00389D90[];
extern volatile uint8_t global_00389D93[];
extern volatile uint8_t global_00389D94[];
extern volatile uint8_t global_00389D95[];
extern volatile uint8_t global_00389D96[];
extern volatile uint16_t global_00389D98[];
extern volatile uint16_t global_00389D9A[];
extern volatile uint16_t global_00389D9C[];
extern volatile uint8_t global_00389EA4[];
}

#endif
