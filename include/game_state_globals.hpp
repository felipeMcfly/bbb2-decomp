#ifndef BLEACH_GAME_STATE_GLOBALS_HPP
#define BLEACH_GAME_STATE_GLOBALS_HPP

#include "ee_integer_types.hpp"

// EE small-data globals shared by the context setters and state checks.
// Keep the observed access widths until native state ownership is recovered.
extern volatile uint32_t global_003402E0;
extern volatile uint32_t global_00340924;
extern volatile uint32_t global_00340938;
extern volatile uint32_t global_0034093C;
extern volatile uint8_t global_00340944;
extern volatile uint32_t global_00340948;
extern volatile uint8_t global_00340958;
extern volatile uint8_t global_0034095C;

#endif
