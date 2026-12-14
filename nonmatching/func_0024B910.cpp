#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
uint32_t func_0024B910(uint32_t index) { index&=0xFF; if (index>=4) return 0; uint32_t p=(uint32_t)global_00340978; return *reinterpret_cast<volatile uint32_t*>(p+0x2E4+index*4); }
}
