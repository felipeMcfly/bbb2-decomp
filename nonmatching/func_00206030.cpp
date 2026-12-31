#include "ee_integer_types.hpp"
extern "C" uint32_t func_0016F170(uint32_t,uint32_t); extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148620(uint32_t); extern "C" void func_00148560(uint32_t);
extern "C" void func_0027C990(uint32_t,uint32_t,uint32_t,uint32_t); extern "C" void func_0027C8B0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t); extern "C" void func_0027C6F0(uint32_t,uint32_t);
extern "C" void func_0013F5A0(uint32_t); extern "C" void func_0013F5B0(uint32_t,uint32_t); extern "C" void func_0013F590(uint32_t); extern "C" void func_0013F570(uint32_t);
extern "C" uint32_t func_00206030(uint32_t self)
{
 uint32_t* w=reinterpret_cast<uint32_t*>(self); uint32_t h=func_0016F170(0x2500,8);
 func_00149DF0(6.0f, reinterpret_cast<void*>(static_cast<uintptr_t>(self)), h, 0); func_00148620(w[1]); func_00148560(w[1]);
 func_0027C990(self+0xB0,self+0x50,self+0x50,0x12C); func_0027C8B0(self+0xB0,w[0xA8/4],0x0032D040,1,0);
 func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(self+0xB0)),w[0xA0/4],w[0xA4/4]); func_0027C6F0(self+0xB0,w[0xAC/4]);
 w[0x238/4]=0x40200000; w[0x23C/4]=0; w[0x248/4]=2; w[0x2D0/4]=0x3F800000;
 func_0013F5A0(0x00205BE0); func_0013F5B0(0x00205BC0,0x450); func_0013F590(0x00205BB0); func_0013F570(0x00205B80); return 1;
}
