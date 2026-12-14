#include "ee_leaf_types.hpp"

extern "C" {
void func_00245B20(uint16_t id, uint32_t value) { volatile unsigned char* c=(volatile unsigned char*)global_00340928; if(c && c[0x19C]<4) { unsigned int i=c[0x19C]; *(volatile uint16_t*)(c+0x180+i*8)=id; *(volatile uint32_t*)(c+0x17C+i*8)=value; c[0x19C]=(unsigned char)(i+1); } }
}
