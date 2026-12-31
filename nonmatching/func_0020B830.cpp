#include "ee_integer_types.hpp"
extern "C" uint32_t func_0016F170(uint32_t,uint32_t); extern "C" void func_0027DDD0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0027DC60(uint32_t,uint32_t);
extern "C" void func_0027C990(uint32_t,uint32_t,uint32_t,uint32_t); extern "C" void func_0027C8B0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t); extern "C" void func_0027C6F0(uint32_t,uint32_t);
extern "C" void func_0013F5A0(uint32_t); extern "C" void func_0013F5B0(uint32_t,uint32_t); extern "C" void func_0013F590(uint32_t); extern "C" void func_0013F570(uint32_t);
extern "C" uint32_t func_0020B830(uint32_t self)
{
 uint32_t* w=reinterpret_cast<uint32_t*>(self); uint32_t a=func_0016F170(0x900,9),b=func_0016F170(0x900,1);
 func_0027DDD0(self+0x50,a,b,0,self); func_0027DC60(self+0x50,self);
 func_0027C990(self+0xD0,self+0x30,self+0x30,0x12C); func_0027C8B0(self+0xD0,w[0x48/4],0x0032D1B0,1,0);
 func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(self+0xD0)),w[0x40/4],w[0x44/4]); func_0027C6F0(self+0xD0,w[0x4C/4]);
 w[0x254/4]=0; w[0x258/4]=0x2D; func_0013F5A0(0x0020B770); func_0013F5B0(0x0020B710,0x450); func_0013F590(0x0020B700); func_0013F570(0x0020B6D0); return 1;
}
