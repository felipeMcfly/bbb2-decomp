#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
extern unsigned char global_0032C6E0[];
extern unsigned char global_001F06D0[];
extern unsigned char global_001F0670[];
extern unsigned char global_001F0660[];
extern unsigned char global_001F0650[];
extern "C" uint32_t func_0016F170(uint32_t,...); extern "C" void func_0027EC70(uint32_t,...);
extern "C" void func_0027C990(uint32_t,...); extern "C" void func_0027C8B0(uint32_t,...);
extern "C" void func_0027C720(void*, uint32_t, uint32_t); extern "C" void func_0027C6F0(uint32_t,...);
extern "C" void func_00291940(uint32_t,float,uint32_t,uint32_t,uint32_t); extern "C" void func_0013F5A0(uint32_t,...);
extern "C" void func_0013F5B0(uint32_t,...); extern "C" void func_0013F590(uint32_t,...); extern "C" void func_0013F570(uint32_t,...);
extern "C" uint32_t func_001F0720(uint32_t object)
{
    uint32_t* w=reinterpret_cast<uint32_t*>(object); uint32_t a=func_0016F170(0x2A00,0),b=func_0016F170(0x2A00,1);
    func_0027EC70(a,b,6,object,0,0); func_0027C990(object+0x50,object+0x30,object+0x30,0x12C);
    func_0027C8B0(object+0x50,w[0x48/4],BLEACH_EE_SYMBOL_ADDRESS(global_0032C6E0, 0x0032C6E0u),1,0); func_0027C720(reinterpret_cast<void*>(static_cast<uintptr_t>(object+0x50)),w[0x40/4],w[0x44/4]);
    func_0027C6F0(object+0x50,w[0x4C/4]); func_00291940(0x361,70.0f,object+0x30,0,0x80);
    w[0x1D0/4]=4; w[0x1D4/4]=15; func_0013F5A0(BLEACH_EE_SYMBOL_ADDRESS(global_001F06D0, 0x001F06D0u)); func_0013F5B0(BLEACH_EE_SYMBOL_ADDRESS(global_001F0670, 0x001F0670u),0x450);
    func_0013F590(BLEACH_EE_SYMBOL_ADDRESS(global_001F0660, 0x001F0660u)); func_0013F570(BLEACH_EE_SYMBOL_ADDRESS(global_001F0650, 0x001F0650u)); return 1;
}
