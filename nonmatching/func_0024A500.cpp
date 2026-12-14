#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
void func_0024A500(uint32_t index, uint8_t value) { uint32_t p=(uint32_t)global_00340978; index&=0xFF; if (p && index<4) *reinterpret_cast<volatile uint8_t*>(p+index+0x14D)=value; }
}
