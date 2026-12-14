#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
int32_t func_0024A420(uint32_t index) { uint32_t p=(uint32_t)global_00340978; index&=0xFF; if (!p || index>=4) return 0; uint8_t a=*reinterpret_cast<volatile uint8_t*>(p+index+0x14D), b=*reinterpret_cast<volatile uint8_t*>(p+index+0x151); return b<a ? a-b : 0; }
}
