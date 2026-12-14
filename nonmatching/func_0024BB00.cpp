#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
uint32_t func_0024BB00(void) { uint32_t p=global_00340978; return p ? ((reinterpret_cast<volatile uint8_t*>(p)[0x363]&3)>>1) : 0; }
}
