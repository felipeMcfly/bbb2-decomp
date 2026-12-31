#include "ee_integer_types.hpp"
extern "C" uint32_t func_0016F170(uint32_t,uint32_t); extern "C" void func_0027DDD0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0027DC60(uint32_t,uint32_t); extern "C" void func_0027C990(uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0027C8B0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t); extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(uint32_t,uint32_t); extern "C" void func_0013F5A0(uint32_t); extern "C" void func_0013F5B0(uint32_t,uint32_t);
extern "C" void func_0013F590(uint32_t); extern "C" void func_0013F570(uint32_t);
extern "C" uint32_t func_001E3B10(uint32_t self)
{
 uint32_t* w=reinterpret_cast<uint32_t*>(self); uint32_t a=func_0016F170(0x2F00,3),b=func_0016F170(0x2F00,1);
 func_0027DDD0(self+0xD0,a,b,0,self+0x10); func_0027DC60(self+0xD0,self+0x10);
 func_0027C990(self+0x150,self+0x40,self+0x80,0x12C); uint32_t child=w[0];
 func_0027C8B0(self+0x150,*reinterpret_cast<uint8_t*>(child+0x13),0x0032C110,1,0);
 func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(self+0x150)),*reinterpret_cast<uint32_t*>(child+0x2E0),w[1]); func_0027C6F0(self+0x150,*reinterpret_cast<uint32_t*>(child+8));
 w[0x2D4/4]=0; w[0x2E0/4]=0; w[0x2E4/4]=0;
 func_0013F5A0(0x001E3820); func_0013F5B0(0x001E3760,0x450); func_0013F590(0x001E3750); func_0013F570(0x001E3720); return 1;
}
