#ifndef BLEACH_GAME_STATE_GLOBALS_HPP
#define BLEACH_GAME_STATE_GLOBALS_HPP

#include "ee_integer_types.hpp"

// EE small-data globals shared by the context setters and state checks.
// Keep the observed access widths until native state ownership is recovered.
extern "C" volatile uint32_t global_003402E0;
extern volatile uint32_t global_00340924;
extern volatile uint32_t global_00340938;
extern volatile uint32_t global_0034093C;
extern volatile uint8_t global_00340944;
extern volatile uint32_t global_00340948;
extern volatile uint8_t global_00340958;
extern volatile uint8_t global_0034095C;
extern "C" volatile uint8_t global_00340980; // byte read by 0x00262090 and written by 0x002620A0

// Partial object used by function 0x0029DE20. Pointer-shaped EE words and
// subobject offsets follow its exported instruction listing.
struct GameStateObject29DE20
{
    uint8_t unknown_000_027[0x28];
    uint8_t subobject_028[0x14];
    uint8_t subobject_03C[0x14];
    uint8_t subobject_050[0x14];
    uint8_t subobject_064[1];
    uint8_t unknown_065_1BF[0x15B];
    uint32_t pointer_1C0;
    uint8_t unknown_1C4_1CB[8];
    uint32_t pointer_1CC;
};

#endif
