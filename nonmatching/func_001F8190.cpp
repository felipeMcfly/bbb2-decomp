#include "ee_integer_types.hpp"
extern "C" void func_0027EF30(uint32_t,uint32_t,uint32_t,uint32_t); extern "C" void func_0027C990(uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0027C8B0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t); extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(uint32_t,uint32_t); extern "C" uint32_t func_00247FB0(uint32_t); extern "C" float func_00246770(uint32_t);
extern "C" void func_00291940(uint32_t,uint32_t,uint32_t,float,uint32_t); extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t,uint32_t); extern "C" void func_0013F590(uint32_t); extern "C" void func_0013F570(uint32_t);
extern "C" uint32_t func_001F8190(uint32_t self)
{
 uint32_t* w=reinterpret_cast<uint32_t*>(self); func_0027EF30(0x24,self,0,0);
 func_0027C990(self+0x50,self+0x30,self+0x30,0x12C); func_0027C8B0(self+0x50,w[0x48/4],0x0032CDE0,1,0);
 func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(self+0x50)),w[0x40/4],w[0x44/4]); func_0027C6F0(self+0x50,w[0x4C/4]); w[0x1D0/4]=func_00247FB0(self+0x50);
 if (*reinterpret_cast<float*>(self+0x34) < func_00246770(w[0x1D0/4] & 0xFF)) func_00291940(0x144,self+0x30,0,70.0f,0x80);
 func_0013F5A0(0x001F8100); func_0013F5B0(0x001F80A0,0x450); func_0013F590(0x001F8090); func_0013F570(0x001F8080); return 1;
}
