#include "ee_integer_types.hpp"
extern "C" void func_00156050(uint32_t); extern "C" void func_00156FA0(uint32_t,uint32_t); extern "C" void func_00156E90(uint32_t,uint32_t,uint32_t);
extern "C" uint32_t func_00152180(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_001ABC70(); extern "C" uint32_t func_00137D70(uint32_t);
extern "C" void func_001529B0(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t); extern "C" uint32_t func_00152690(uint32_t);
extern "C" uint32_t func_00152700(uint32_t); extern "C" void func_00152780(uint32_t,uint32_t,uint32_t);
extern "C" void func_0013F5A0(uint32_t); extern "C" void func_0013F590(uint32_t); extern "C" void func_0013F570(uint32_t);
extern "C" uint32_t func_0021D800(uint32_t self)
{
 uint32_t* w=reinterpret_cast<uint32_t*>(self); func_00156050(self); func_00156FA0(w[0],0); func_00156E90(w[0],0,0);
 func_00152180(w[0],0,0,1,0,0); w[1]=func_001ABC70(); uint32_t p=func_00137D70(w[1]);
 func_001529B0(w[1],p,w[2],0xC8D,0x14,0); uint32_t count=func_00152690(w[1]);
 uint32_t doubled=(0-count*5)*2; uint32_t value=func_00152700(w[1]); uint32_t scaled=(value*5)*2;
 func_00152780(w[1],doubled,0xA0-scaled); func_0013F5A0(0x0021D7F0); func_0013F590(0x0021D6D0); func_0013F570(0x0021D6C0);
 return 1;
}
