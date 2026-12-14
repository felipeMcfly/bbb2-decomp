#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
void func_0024A490(uint32_t index) { uint32_t p=(uint32_t)global_00340978; index&=0xFF; if (!p || index>=4) return; volatile uint8_t* n=reinterpret_cast<volatile uint8_t*>(p+index+0x151); if (*n) { volatile uint8_t* v=reinterpret_cast<volatile uint8_t*>(p+index+0x14D); if (*v) *v=static_cast<uint8_t>(*v-1); *n=static_cast<uint8_t>(*n-1); } }
}
