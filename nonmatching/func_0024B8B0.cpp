#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" {
uint16_t func_0024B8B0(int16_t key) { uint32_t p=(uint32_t)global_00340978; if (!p) return 0; uint16_t result=0; uint8_t n=*reinterpret_cast<volatile uint8_t*>(p+0x3A8); for (uint32_t i=0;i<n;++i) if (*reinterpret_cast<volatile int16_t*>(p+0x398+i*2)!=key) result=static_cast<uint16_t>(result|*reinterpret_cast<volatile uint16_t*>(p+0x3A0+i*2)); return result; }
}
