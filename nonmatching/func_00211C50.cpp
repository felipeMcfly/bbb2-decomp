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
extern "C" int func_00211C50(void* object)
{
    unsigned char* p=static_cast<unsigned char*>(object);
    void* first=func_0016F170(0x2400,7);void* second=func_0016F170(0x2400,1);
    func_0027DDD0(p+0x60,first,second,0,object);func_0027DC60(p+0x60,object);
    func_0027C990(p+0xE0,p+0x30,p+0x30,0x96);
    func_0027C8B0(p+0xE0,*reinterpret_cast<int*>(p+0x48),reinterpret_cast<const char*>(0x0032D6A0),1,0);
    func_0027C720(p+0xE0,*reinterpret_cast<int*>(p+0x40),*reinterpret_cast<int*>(p+0x44));
    func_0027C6F0(p+0xE0,*reinterpret_cast<int*>(p+0x4C));
    func_0013F5A0(reinterpret_cast<const char*>(0x00211980));
    func_0013F5B0(reinterpret_cast<const char*>(0x00211960),0x450);
    func_0013F590(reinterpret_cast<const char*>(0x00211950));
    func_0013F570(reinterpret_cast<const char*>(0x00211920));
    return 1;
}
