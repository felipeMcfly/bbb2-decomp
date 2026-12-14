#include "ee_integer_types.hpp"
extern unsigned char global_0032C6E0[];
extern unsigned char global_001F06D0[];
extern unsigned char global_001F0670[];
extern unsigned char global_001F0660[];
extern unsigned char global_001F0650[];
extern "C" uint32_t func_0016F170(uint32_t,...); extern "C" void func_0027EC70(uint32_t,...);
extern "C" void func_0027C990(uint32_t,...); extern "C" void func_0027C8B0(uint32_t,...);
extern "C" void func_0027C720(uint32_t,...); extern "C" void func_0027C6F0(uint32_t,...);
extern "C" void func_00291940(uint32_t,float,uint32_t,uint32_t,uint32_t); extern "C" void func_0013F5A0(uint32_t,...);
extern "C" void func_0013F5B0(uint32_t,...); extern "C" void func_0013F590(uint32_t,...); extern "C" void func_0013F570(uint32_t,...);
extern "C" uint32_t func_001F0720(uint32_t object)
{
    uint32_t* w=reinterpret_cast<uint32_t*>(object); uint32_t a=func_0016F170(0x2A00,0),b=func_0016F170(0x2A00,1);
    func_0027EC70(a,b,6,object,0,0); func_0027C990(object+0x50,object+0x30,object+0x30,0x12C);
    func_0027C8B0(object+0x50,w[0x48/4],reinterpret_cast<uint32_t>(global_0032C6E0),1,0); func_0027C720(object+0x50,w[0x40/4],w[0x44/4]);
    func_0027C6F0(object+0x50,w[0x4C/4]); func_00291940(0x361,70.0f,object+0x30,0,0x80);
    w[0x1D0/4]=4; w[0x1D4/4]=15; func_0013F5A0(reinterpret_cast<uint32_t>(global_001F06D0)); func_0013F5B0(reinterpret_cast<uint32_t>(global_001F0670),0x450);
    func_0013F590(reinterpret_cast<uint32_t>(global_001F0660)); func_0013F570(reinterpret_cast<uint32_t>(global_001F0650)); return 1;
}
