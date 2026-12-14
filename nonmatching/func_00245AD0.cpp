#include "ee_leaf_types.hpp"

extern "C" {
uint32_t func_00245AD0(int32_t value) { volatile unsigned char* c=(volatile unsigned char*)global_00340928; if(c) { int8_t n=(int8_t)c[0x19C]; for(int i=0;i<n;++i) if(*(volatile uint32_t*)(c+0x17C+i*8)==(uint32_t)value)return 1; } return 0; }
}
