#include "ee_integer_types.hpp"
extern "C" uint32_t func_0014ACF0(void*, uint32_t, uint32_t); extern "C" void func_00291940(int,float,void*,int);
extern "C" uint32_t func_0016F170(int,int); extern "C" void func_0027EC70(uint32_t,uint32_t,int,void*,int,int);
extern "C" void func_0013F530(void); extern "C" void func_0030E140(void*); extern "C" void func_0030E420(void*);
extern "C" { int func_001E9ED0(void* self) { if((func_0014ACF0((char*)self+0x120,0xA00,1)&0x1E0)==0) {
 func_00291940(0x368,70.0f,(char*)self+0x30,0x80); uint32_t a=func_0016F170(0x2B00,0),b=func_0016F170(0x2B00,1);
 func_0027EC70(a,b,2,self,0,0); func_0013F530(); } else {func_0030E140((char*)self+0xA4);func_0030E420((char*)self+0x170);} return 0; } }
