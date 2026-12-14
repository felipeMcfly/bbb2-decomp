#include "ee_leaf_types.hpp"

extern "C" {
bool func_002454B0(void) { volatile unsigned char* c=(volatile unsigned char*)global_00340928; if(!c)return false; if(*(volatile uint32_t*)c==8)return true; return (c[0x132]&0x80)!=0; }
}
