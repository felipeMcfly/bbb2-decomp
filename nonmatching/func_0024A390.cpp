#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
int32_t func_0024A390(uint32_t value) { uint32_t p=(uint32_t)global_00340978; for (int32_t i=0;i<4;++i) if (*reinterpret_cast<volatile uint32_t*>(p+0x14+i*4)==(value&0xFF)) return i; return -1; }
}
