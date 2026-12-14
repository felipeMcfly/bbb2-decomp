#include "ee_leaf_types.hpp"

extern "C" {
uint16_t func_0023BF70(int16_t value) { volatile unsigned char* c=(volatile unsigned char*)global_00340928; if(c && c[0xD8]) { unsigned char n=c[0xD8]; for(unsigned int i=0;i<n;++i) if(*(volatile uint16_t*)(c+0xC0+i*2)==(uint16_t)value)return *(volatile uint16_t*)(c+0xB0+i*2); } return 0xFFFF; }
}
