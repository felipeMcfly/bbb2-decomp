#include "ee_integer_types.hpp"
extern "C" uint32_t func_0027C1A0(uint32_t,...);
extern "C" void func_00123F20(uint32_t,...);
extern "C" void func_00123918(void*, const void*, const void*);
extern "C" void func_00124C38(uint32_t,...);
extern "C" void func_0029B350(uint32_t,...);
extern "C" void func_0013F530(void);
extern "C" uint32_t func_00222670(uint32_t object)
{
    uint32_t* w=reinterpret_cast<uint32_t*>(object);
    if (func_0027C1A0(object+0x70)==0) {
        w[0x40/4]=w[0x30/4]; w[0x44/4]=w[0x34/4];
        w[0x48/4]=w[0x38/4]; w[0x4C/4]=w[0x3C/4];
        uint32_t matrix[4]={w[0x30/4],w[0x34/4],w[0x38/4],w[0x3C/4]};
        func_00123F20(object+0x20,matrix,object+0x30);
        func_00123918(reinterpret_cast<void*>(static_cast<uintptr_t>(object)),
                      reinterpret_cast<const void*>(static_cast<uintptr_t>(object + 0x40)), matrix);
        func_00124C38(object,matrix);
        func_0029B350(object+0x1F0,object+0x30);
    }
    if (reinterpret_cast<unsigned char*>(object)[0x89]!=0) func_0013F530();
    return 0;
}
