#include "ee_leaf_types.hpp"

extern "C" {
uint32_t func_00245A10(int32_t value) { volatile unsigned char* c=(volatile unsigned char*)global_00340928; if(!c)return 0; if(c[0x128]&1)return 1; unsigned char n=c[0x1C0]; for(unsigned int i=0;i<n;++i) if(*(volatile uint32_t*)(c+0x1A0+i*8)==(uint32_t)value)return 1; return 0; }
}
