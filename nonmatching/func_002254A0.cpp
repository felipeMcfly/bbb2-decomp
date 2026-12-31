#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
extern unsigned char global_00225370[];
extern "C" uint32_t func_0013F9F0(uint32_t,...);extern "C" void func_00123238(uint32_t,...);extern "C" void func_00124C38(uint32_t,...);extern "C" void func_00124200(uint32_t,...);extern "C" float func_00131960(void);extern "C" void func_00123FF0(float, void*, const void*);
extern "C" uint32_t func_002254A0(uint32_t* vector,uint32_t a1,uint32_t a2,uint32_t a3,uint32_t t0,uint32_t t1)
{
 uint32_t* p=reinterpret_cast<uint32_t*>(func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(global_00225370, 0x00225370u),0x230,0x240,0x309,2,6));if(!p)return 0;
 func_00123238(bleach::pc::ee_address(p),0x400);func_00124C38(bleach::pc::ee_address(p),bleach::pc::ee_address(vector));for(int i=0;i<4;i++)p[0x40/4+i]=vector[i];func_00124200(bleach::pc::ee_address(p)+0x50,a1);
 func_00131960();func_00123FF0(8.0f, reinterpret_cast<void*>(static_cast<uintptr_t>(bleach::pc::ee_address(p)+0x50)), reinterpret_cast<const void*>(static_cast<uintptr_t>(bleach::pc::ee_address(p)+0x50)));p[0x60/4]=a2;p[0x64/4]=a3;p[0x68/4]=t0;p[0x6C/4]=t1;return bleach::pc::ee_address(p);
}
