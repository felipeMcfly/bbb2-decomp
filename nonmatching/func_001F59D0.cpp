#include "ee_integer_types.hpp"
extern "C" uint32_t func_0013F470(uint32_t); extern "C" void func_0027C990(uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0027C8B0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t); extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(uint32_t,uint32_t); extern "C" uint32_t func_0016F170(uint32_t,uint32_t);
extern "C" void func_0027DDD0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t); extern "C" void func_0027DC60(uint32_t,uint32_t);
extern "C" void func_0013F5A0(uint32_t); extern "C" void func_0013F5B0(uint32_t,uint32_t); extern "C" void func_0013F590(uint32_t); extern "C" void func_0013F570(uint32_t);
extern "C" uint32_t func_001F59D0(uint32_t self)
{
 uint32_t* w=reinterpret_cast<uint32_t*>(self); uint32_t h=func_0013F470(self);
 func_0027C990(self+0x140,self+0x30,h+0xF0,0x12C); func_0027C8B0(self+0x140,w[0x98/4],0x0032C920,4,0);
 func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(self+0x140)),w[0x90/4],w[0x94/4]); func_0027C6F0(self+0x140,w[0x9C/4]);
 uint32_t a=func_0016F170(0x2500,2), b=func_0016F170(0x2500,1);
 func_0027DDD0(self+0xB0,a,b,0,self+0x40); func_0027DC60(self+0xB0,self+0x40);
 func_0013F5A0(0x001F5890); func_0013F5B0(0x001F5810,0x450); func_0013F590(0x001F5800); func_0013F570(0x001F57D0); return 1;
}
