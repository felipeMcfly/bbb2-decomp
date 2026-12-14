#include "ee_leaf_types.hpp"

extern "C" {
uint32_t func_0023BF10(int16_t value) { volatile unsigned char* c=(volatile unsigned char*)global_00340928; if(c && c[0xD8]) { unsigned char n=c[0xD8]; for(unsigned int i=0;i<n;++i) if(*(volatile uint16_t*)(c+0xB0+i*2)==(uint16_t)value)return 1; } return 0; }
}
