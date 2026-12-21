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

// Fields accessed by 0x002C8190. The listing scans four halfwords at +0x04,
// writes halfwords at +0x0C + index * 2, and advances the byte at +0x22.
struct GameStateSelectionAppend389D70
{
    uint32_t flags_00;
    uint16_t keys_04[4];
    uint16_t arguments_0C[4];
    uint8_t unknown_14_21[0x0E];
    uint8_t index_22;
    uint8_t unknown_23_137[0x115];
};

// Initial halfword state set by function 0x002C8230. Unknown bytes are kept
// opaque because only the listed fields have evidence.
struct GameStateSelectionInit389D70
{
    uint8_t unknown_00_03[4];
    uint16_t value_04;
    uint16_t value_06;
    uint16_t value_08;
    uint16_t value_0A;
    uint16_t value_0C;
    uint16_t value_0E;
    uint16_t value_10;
    uint16_t value_12;
    uint16_t value_14;
    uint16_t value_16;
    uint16_t value_18;
    uint16_t value_1A;
    uint8_t unknown_1C_137[0x11C];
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

// Partial state returned by 0x0024C610 and updated by 0x002C6D30. The four
// registered identifiers and resource slots follow that function's INS.
struct GameLeafRegistrationState2C6D30
{
    uint8_t unknown_000_19B[0x19C];
    uint16_t identifiers_19C[4];
    uint8_t unknown_1A4[1];
    uint8_t identifier_count_1A5;
    uint8_t unknown_1A6_2E3[0x13E];
    uint32_t resource_slots_2E4[4];
};
#endif
