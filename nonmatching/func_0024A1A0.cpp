#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
uint32_t func_0024A1A0(int32_t key) { uint32_t p=(uint32_t)global_00340978; if (!p) return 0; uint8_t count=*reinterpret_cast<volatile uint8_t*>(p+0x194); for (uint32_t i=0;i<count;++i) if (*reinterpret_cast<volatile int32_t*>(p+0x18C+i*4)==key) return 1; return 0; }
}
