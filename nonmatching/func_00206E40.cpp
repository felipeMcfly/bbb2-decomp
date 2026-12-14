#include "ee_integer_types.hpp"
extern "C" uint32_t func_0013F9F0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" uint32_t func_00125CB0(uint32_t); extern "C" void func_0011BEF8(uint32_t,uint32_t,uint32_t);
extern "C" void func_00206E40(uint32_t*,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_00206E40(uint32_t* words,uint32_t p1,uint32_t p2,uint32_t p3,uint32_t p4,uint32_t p5,uint32_t p6)
{
 uint32_t object=func_0013F9F0(0x00206D40,0x310,0x240,0x309,2,6); if(!object) return;
 uint32_t* dst=reinterpret_cast<uint32_t*>(object+0x20);
 for(int i=0;i<8;++i){dst[i*2]=words[i*2];dst[i*2+1]=words[i*2+1];}
 uint32_t bytes=p2<<4; uint32_t buffer=func_00125CB0(bytes);
 *reinterpret_cast<uint32_t*>(object+0xA0)=buffer; func_0011BEF8(buffer,p1,bytes);
 uint32_t* f=reinterpret_cast<uint32_t*>(object); f[0xA4/4]=p2; f[0xAC/4]=p3; f[0xB0/4]=p4; f[0xB4/4]=p5; f[0xB8/4]=p6;
}
