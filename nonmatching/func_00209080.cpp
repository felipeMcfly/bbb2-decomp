#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
extern unsigned char global_0032D120[];
extern unsigned char global_00208FE0[];
extern unsigned char global_00208F90[];
extern unsigned char global_00208F80[];
extern unsigned char global_00208F50[];
extern "C" uint32_t func_0016F170(uint32_t,...); extern "C" void func_0027DDD0(uint32_t,...); extern "C" void func_0027DC60(uint32_t,...);
extern "C" void func_0027C990(uint32_t,...); extern "C" void func_0027C8B0(uint32_t,...); extern "C" void func_0027C720(void*, uint32_t, uint32_t); extern "C" void func_0027C6F0(uint32_t,...); extern "C" void func_00291940(uint32_t,float,uint32_t,uint32_t,uint32_t);
extern "C" void func_0013F5A0(uint32_t,...); extern "C" void func_0013F5B0(uint32_t,...); extern "C" void func_0013F590(uint32_t,...); extern "C" void func_0013F570(uint32_t,...);
extern "C" uint32_t func_00209080(uint32_t object)
{
    uint32_t* w=reinterpret_cast<uint32_t*>(object); uint32_t a=func_0016F170(0xB00,6),b=func_0016F170(0xB00,1);
    func_0027DDD0(object+0x50,a,b,0,object); func_0027DC60(object+0x50,object);
    func_0027C990(object+0xD0,object+0x30,object+0x30,0x12C); func_0027C8B0(object+0xD0,w[0x48/4],BLEACH_EE_SYMBOL_ADDRESS(global_0032D120, 0x0032D120u),1,0);
    func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(object+0xD0)),w[0x40/4],w[0x44/4]);func_0027C6F0(object+0xD0,w[0x4C/4]);func_00291940(0x1D6,70.0f,object+0x30,0,0x80);
    w[0x250/4]=15;func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(global_00208FE0, 0x00208FE0u));func_0013F5B0(BLEACH_EE_SYMBOL_ADDRESS(global_00208F90, 0x00208F90u),0x450);func_0013F590(BLEACH_EE_SYMBOL_ADDRESS(global_00208F80, 0x00208F80u));func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(global_00208F50, 0x00208F50u));return 1;
}
