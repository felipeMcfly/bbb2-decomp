#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
extern unsigned char global_001E9A70[];
extern "C" uint32_t func_0013F9F0(uint32_t,...);
extern "C" uint32_t func_001E9CC0(uint32_t* words,uint32_t* vector,uint32_t a2,uint32_t a3,uint32_t t0,uint32_t t1,uint32_t t2,uint32_t t3,uint32_t stack_arg)
{
 uint32_t* p=reinterpret_cast<uint32_t*>(func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(global_001E9A70, 0x001E9A70u),0x380,0x240,0x309,2,6));if(p){for(int i=0;i<8;i++)p[i]=words[i];for(int i=0;i<4;i++)p[0xC0/4+i]=vector[i];p[0xD0/4]=a2;p[0xD4/4]=a3;p[0xD8/4]=t0;p[0xDC/4]=t1;p[0xE0/4]=t2;p[0xE4/4]=t3;p[0xE8/4]=stack_arg;p[0x370/4]=t3?bleach::pc::ee_address(p)+0x1F0:t2;}return bleach::pc::ee_address(p);
}
