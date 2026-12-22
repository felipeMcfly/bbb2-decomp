#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
extern unsigned char global_002220D0[];
extern "C" uint32_t func_002CB4E0(uint32_t,...); extern "C" uint32_t func_0013F9F0(uint32_t,...);
extern "C" uint32_t func_002221C0(uint32_t* words,uint32_t a1,uint32_t a2,uint32_t a3,uint32_t t0)
{
    uint32_t ctx=func_002CB4E0(t0);uint32_t* p=reinterpret_cast<uint32_t*>(func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(global_002220D0, 0x002220D0u),0x310,0x240,0x309,2,0));
    if(p){for(int i=0;i<8;i++)p[0x20/4+i]=words[i];for(int i=0;i<4;i++)p[0x60/4+i]=words[0x30/4+i];
      for(int i=0;i<4;i++)p[0x70/4+i]=*reinterpret_cast<uint32_t*>(ctx+0xF0+i*4);p[0xC0/4]=a1;p[0xC4/4]=a2;p[0xC8/4]=a3;p[0xCC/4]=t0;p[0xD0/4]=*reinterpret_cast<uint16_t*>(ctx+0x27A);}
    return bleach::pc::ee_address(p);
}
