#include "ee_integer_types.hpp"
extern unsigned char global_001F5E70[];
extern "C" uint32_t func_0013F9F0(uint32_t,...);extern "C" void func_00124200(uint32_t,...);extern "C" void func_00123FF0(uint32_t,...);extern "C" void func_00123F20(uint32_t,...);extern "C" void func_00123918(uint32_t,...);extern "C" void func_00124C38(uint32_t,...);
extern "C" uint32_t func_001F2F60(uint32_t* vector,uint32_t a1,uint32_t a2,uint32_t a3,uint32_t t0,uint32_t t1,uint32_t t2)
{
 uint32_t* p=reinterpret_cast<uint32_t*>(func_0013F9F0(reinterpret_cast<uint32_t>(global_001F5E70),0x210,0x240,0x309,2,0));if(!p)return 0;
 for(int i=0;i<4;i++)p[0x40/4+i]=vector[i];func_00124200(reinterpret_cast<uint32_t>(p)+0x50,a1);func_00123FF0(reinterpret_cast<uint32_t>(p)+0x50,reinterpret_cast<uint32_t>(p)+0x50,5.0f);
 p[0x60/4]=a2;p[0x64/4]=a3;p[0x68/4]=t0;p[0x6C/4]=t1;p[0x70/4]=t2;uint32_t temp[4];func_00123F20(reinterpret_cast<uint32_t>(temp),reinterpret_cast<uint32_t>(vector),reinterpret_cast<uint32_t>(p)+0x50);
 func_00123918(reinterpret_cast<uint32_t>(p),reinterpret_cast<uint32_t>(vector),reinterpret_cast<uint32_t>(temp));func_00124C38(reinterpret_cast<uint32_t>(p),reinterpret_cast<uint32_t>(vector));return reinterpret_cast<uint32_t>(p);
}
