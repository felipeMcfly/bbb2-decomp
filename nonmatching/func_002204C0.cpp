#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
extern "C" uint32_t func_0027C1A0(uint32_t,...);
extern "C" void func_00123F20(uint32_t,...); extern "C" void func_00123238(uint32_t,...);
extern "C" void func_00124090(uint32_t,...); extern "C" void func_0027DC60(uint32_t,...);
extern "C" uint32_t func_0027C160(uint32_t,...); extern "C" void func_0013F530(void);
extern "C" uint32_t func_0016F170(uint32_t,...); extern "C" void func_0027EC70(uint32_t,...);
extern "C" uint32_t func_002204C0(uint32_t object)
{
    if (func_0027C1A0(object+0xF0)!=0) { func_0013F530(); return 0; }
    uint32_t* w=reinterpret_cast<uint32_t*>(object);
    w[0x40/4]=w[0x30/4];w[0x44/4]=w[0x34/4];w[0x48/4]=w[0x38/4];w[0x4C/4]=w[0x3C/4];
    uint32_t temp[64]; func_00123238(bleach::pc::ee_address(temp),0x100);
    func_00123F20(object+0x30,object+0x30,object+0x50);
    func_00124090(object,bleach::pc::ee_address(temp),object);
    func_0027DC60(object+0x70,object);
    if (func_0027C160(object+0xF0)!=0 || reinterpret_cast<uint8_t*>(object)[0x109]!=0) {
        uint32_t a=func_0016F170(0x1000,0), b=func_0016F170(0x1000,1);
        func_0027EC70(a,b,0xC,object,0,0);
        func_0013F530();
    }
    return 0;
}
