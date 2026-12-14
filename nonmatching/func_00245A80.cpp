#include "ee_leaf_types.hpp"

extern "C" {
uint32_t func_00245A80(int16_t value) { volatile unsigned char* c=(volatile unsigned char*)global_00340928; if(c) { int8_t n=(int8_t)c[0x19C]; for(int i=0;i<n;++i) if(*(volatile uint16_t*)(c+0x180+i*8)==(uint16_t)value)return 1; } return 0; }
}
