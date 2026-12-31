#include "ee_integer_types.hpp"
extern "C" uint32_t func_0016F170(uint32_t,uint32_t); extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148620(uint32_t); extern "C" void func_00148560(uint32_t);
extern "C" void func_0027C990(uint32_t,uint32_t,uint32_t,uint32_t); extern "C" void func_0027C8B0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t); extern "C" void func_0027C6F0(uint32_t,uint32_t);
extern "C" void func_0013F5A0(uint32_t); extern "C" void func_0013F5B0(uint32_t,uint32_t); extern "C" void func_0013F590(uint32_t); extern "C" void func_0013F570(uint32_t);
extern "C" uint32_t func_0021EC70(uint32_t self)
{
 uint32_t* w=reinterpret_cast<uint32_t*>(self); uint32_t h=func_0016F170(0x2400,10); func_00149DF0(6.0f, reinterpret_cast<void*>(static_cast<uintptr_t>(self)), h, 0);
 func_00148620(w[1]); func_00148560(w[1]); func_0027C990(self+0x100,self+0x90,self+0x90,0x12C);
 func_0027C8B0(self+0x100,w[0xF0/4],0x0032D820,1,0); func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(self+0x100)),w[0xE8/4],w[0xEC/4]); func_0027C6F0(self+0x100,w[0xF4/4]);
 w[0x288/4]=0x40200000; w[0x28C/4]=0; w[0x298/4]=2; w[0x320/4]=0x3F800000;
 func_0013F5A0(0x0021E770); func_0013F5B0(0x0021E750,0x450); func_0013F590(0x0021E740); func_0013F570(0x0021E710); return 1;
}
