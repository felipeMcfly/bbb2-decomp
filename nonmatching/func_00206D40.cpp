#include "ee_integer_types.hpp"
extern "C" uint32_t func_0016F170(uint32_t,uint32_t); extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148620(uint32_t); extern "C" void func_00148560(uint32_t);
extern "C" void func_0027C990(uint32_t,uint32_t,uint32_t,uint32_t); extern "C" void func_0027C8B0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t); extern "C" void func_0027C6F0(uint32_t,uint32_t);
extern "C" void func_0013F5A0(uint32_t); extern "C" void func_0013F5B0(uint32_t,uint32_t); extern "C" void func_0013F590(uint32_t); extern "C" void func_0013F570(uint32_t);
extern "C" uint32_t func_00206D40(uint32_t self)
{
 uint32_t* w=reinterpret_cast<uint32_t*>(self); uint32_t h=func_0016F170(0x1100,7); func_00149DF0(6.0f, reinterpret_cast<void*>(static_cast<uintptr_t>(self)), h, 0);
 func_00148620(w[1]); func_00148560(w[1]); func_0027C990(self+0xC0,self+0x50,self+0x50,0xFFFFFFFF);
 func_0027C8B0(self+0xC0,w[0xB4/4],0x0032D070,1,0); func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(self+0xC0)),w[0xAC/4],w[0xB0/4]); func_0027C6F0(self+0xC0,w[0xB8/4]);
 w[0x248/4]=0x40200000; w[0x24C/4]=0; w[0x258/4]=2; w[0x2E0/4]=0x3F800000;
 func_0013F5A0(0x002067F0); func_0013F5B0(0x002067D0,0x450); func_0013F590(0x002067C0); func_0013F570(0x00206780); return 1;
}
