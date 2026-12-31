#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
extern unsigned char global_001E9560[];
extern "C" uint32_t func_0013F9F0(uint32_t,...);
extern "C" uint32_t func_00149BF0(uint32_t,...);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00123F20(uint32_t,...);
extern "C" uint32_t func_001E95B0(uint32_t a0,uint32_t a1,uint32_t a2,uint32_t a3)
{
    uint32_t* p=reinterpret_cast<uint32_t*>(func_0013F9F0(BLEACH_EE_SYMBOL_ADDRESS(global_001E9560, 0x001E9560u),0x210,0x240,0x309,2,6));
    if(p==0) return 0;
    p[0]=a0;p[1]=a1;p[2]=a2;p[3]=a3;
    *reinterpret_cast<uint32_t*>(p[3])=0;
    uint32_t matrix=func_00149BF0(p[0]+0x28C,0,0);
    for(int i=0;i<8;i++) p[4+i]=reinterpret_cast<uint32_t*>(matrix)[i];
    func_00123FF0(8.0f, reinterpret_cast<void*>(static_cast<uintptr_t>(bleach::pc::ee_address(p)+0x60)), reinterpret_cast<const void*>(static_cast<uintptr_t>(p[0]+0x110)));
    func_00123F20(bleach::pc::ee_address(p)+0x40,bleach::pc::ee_address(p)+0x40,bleach::pc::ee_address(p)+0x60);
    for(int i=0;i<4;i++) p[0x50/4+i]=p[0x40/4+i];
    return bleach::pc::ee_address(p);
}