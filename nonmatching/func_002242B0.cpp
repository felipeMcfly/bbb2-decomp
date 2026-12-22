#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
extern unsigned char global_00224190[];
extern "C" uint32_t func_0013F9F0(uint32_t,...);
extern "C" uint32_t func_002242B0(uint32_t* words,uint32_t a1,uint32_t a2,uint32_t a3,uint32_t t0,uint32_t t1)
{
    uint32_t* p=reinterpret_cast<uint32_t*>(func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(global_00224190, 0x00224190u),0x2D0,0x240,0x309,2,0));
    if(p!=0) {
        for(int i=0;i<8;i++) p[0x20/4+i]=words[i];
        p[0xA0/4]=a1;p[0xA4/4]=a2;p[0xA8/4]=a3;p[0xAC/4]=t0;p[0x24C/4]=t1;
    }
    return bleach::pc::ee_address(p);
}