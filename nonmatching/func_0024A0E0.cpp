#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
uint32_t func_0024A0E0(int32_t key, uint32_t* out_a, uint32_t* out_b) { uint32_t p=(uint32_t)global_00340978; if (!p) return 0; for (uint32_t i=0;i<4;++i) { if (*reinterpret_cast<volatile int32_t*>(p+0x3AC+i*4)==key) { *out_a=*reinterpret_cast<volatile uint8_t*>(p+0x3C0+i); *out_b=*reinterpret_cast<volatile uint8_t*>(p+0x3BC+i); return 1; } } return 0; }
}
