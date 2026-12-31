#include "ee_integer_types.hpp"

extern "C" void* func_0016F170(int, int);
extern "C" void func_0027DDD0(void*, void*, void*, int, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, void*, void*, int);
extern "C" void func_0027C8B0(void*, int, const char*, int, int);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, int);
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F5B0(const char*, int);
extern "C" void func_0013F590(const char*);
extern "C" void func_0013F570(const char*);
extern "C" int func_001EA550(void* object)
{
    unsigned char* p=static_cast<unsigned char*>(object);
    void* first=func_0016F170(0x2B00,3);void* second=func_0016F170(0x2B00,1);
    func_0027DDD0(p+0x50,first,second,0,object);func_0027DC60(p+0x50,object);
    func_0027C990(p+0xD0,p+0x30,p+0x30,0x12C);
    func_0027C8B0(p+0xD0,*reinterpret_cast<int*>(p+0x48),reinterpret_cast<const char*>(0x0032C390),1,0);
    func_0027C720(p+0xD0,*reinterpret_cast<int*>(p+0x40),*reinterpret_cast<int*>(p+0x44));
    func_0027C6F0(p+0xD0,*reinterpret_cast<int*>(p+0x4C));
    func_0013F5A0(reinterpret_cast<const char*>(0x001EA4B0));
    func_0013F5B0(reinterpret_cast<const char*>(0x001EA490),0x450);
    func_0013F590(reinterpret_cast<const char*>(0x001EA480));
    func_0013F570(reinterpret_cast<const char*>(0x001EA450));
    return 1;
}
