#include "ee_leaf_types.hpp"
#include "game_state_globals.hpp"

extern volatile uint16_t global_00340934;
extern volatile uint16_t global_00340940;

extern "C" void func_00247F90(uint32_t value) { global_00340944 |= (uint8_t)(1u << (value & 0x1Fu)); }
