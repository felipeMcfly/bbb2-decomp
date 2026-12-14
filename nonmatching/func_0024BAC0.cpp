#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
void func_0024BAC0(uint32_t value) { uint32_t p=global_00340978; if(p && ((value&0xFFFF)>>8)==0) reinterpret_cast<volatile uint8_t*>(p)[0x374+(value&0xFF)]=1; }
}
