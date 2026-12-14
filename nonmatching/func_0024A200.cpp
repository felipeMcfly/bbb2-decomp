#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
void func_0024A200(uint32_t value) { uint32_t p=(uint32_t)global_00340978; if (!p) return; uint8_t n=*reinterpret_cast<volatile uint8_t*>(p+0x194); if (n<2) { *reinterpret_cast<volatile uint8_t*>(p+0x194)=n+1; *reinterpret_cast<volatile uint32_t*>(p+0x18C+n*4)=value; } }
}
