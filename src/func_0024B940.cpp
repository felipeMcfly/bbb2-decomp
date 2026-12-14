#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
void func_0024B940(uint8_t value) { uint32_t p=global_00340978; if(p) *reinterpret_cast<volatile uint8_t*>(p+0x2E1)=value; }
}
