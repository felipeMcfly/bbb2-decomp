#include "ee_integer_types.hpp"
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0027C990(uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0027C8B0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(uint32_t,uint32_t);
extern "C" void func_0013F5A0(uint32_t); extern "C" void func_0013F5B0(uint32_t,uint32_t);
extern "C" void func_0013F590(uint32_t); extern "C" void func_0013F570(uint32_t);
extern "C" uint32_t func_001F26E0(uint32_t self)
{
 uint32_t* w=reinterpret_cast<uint32_t*>(self); uint32_t x=func_0016F170(0x2A00,0), y=func_0016F170(0x2A00,1);
 func_0027EC70(x,y,3,self,0,0); func_0027C990(self+0xE0,self+0x30,self+0x30,0x12C);
 func_0027C8B0(self+0xE0,w[0x48/4],0x0032C7E0,1,0); func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(self+0xE0)),w[0x40/4],w[0x44/4]); func_0027C6F0(self+0xE0,w[0x4C/4]);
 w[0x260/4]=10; w[0x264/4]=4; func_0013F5A0(0x001F2530); func_0013F5B0(0x001F24D0,0x450); func_0013F590(0x001F2490); func_0013F570(0x001F2460); return 1;
}
