#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
uint8_t func_0024A460(uint32_t index) { uint32_t p=(uint32_t)global_00340978; index&=0xFF; return p && index<4 ? *reinterpret_cast<volatile uint8_t*>(p+index+0x14D) : 0; }
}
