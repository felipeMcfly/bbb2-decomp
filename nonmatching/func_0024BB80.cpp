#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
uint32_t func_0024BB80(void) { uint32_t p=global_00340978; return p ? ((reinterpret_cast<volatile uint8_t*>(p)[0x362]&0x1F)>>4) : 0; }
}
