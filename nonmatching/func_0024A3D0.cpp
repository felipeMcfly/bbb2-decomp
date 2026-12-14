#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
void func_0024A3D0(uint32_t index) { uint32_t p=(uint32_t)global_00340978; index&=0xFF; if (p && index<4) { volatile uint8_t* n=reinterpret_cast<volatile uint8_t*>(p+index+0x151); uint8_t limit=*reinterpret_cast<volatile uint8_t*>(p+index+0x14D); if (*n<limit) *n=static_cast<uint8_t>(*n+1); } }
}
