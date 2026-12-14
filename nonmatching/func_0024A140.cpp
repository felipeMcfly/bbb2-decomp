#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
void func_0024A140(uint32_t value, uint8_t a, uint8_t b) { uint32_t p=(uint32_t)global_00340978; if (!p) return; for (uint32_t i=0;i<4;++i) if (*reinterpret_cast<volatile uint32_t*>(p+0x3AC+i*4)==0) { *reinterpret_cast<volatile uint32_t*>(p+0x3AC+i*4)=value; *reinterpret_cast<volatile uint8_t*>(p+0x3BC+i)=b; *reinterpret_cast<volatile uint8_t*>(p+0x3C0+i)=a; return; } }
}
